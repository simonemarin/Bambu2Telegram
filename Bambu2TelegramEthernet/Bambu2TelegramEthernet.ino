/*
  Bambu2TelegramEthernet
  -----------------------
  Runs on an Olimex ESP32-PoE (ESP32 + LAN8720 Ethernet PHY, powered
  over PoE). Subscribes to a Bambu Lab printer's local MQTT broker
  (LAN-only mode, TLS on port 8883) and forwards print-status changes
  to a Telegram chat via the Bot API.

  This is the Ethernet counterpart of Bambu2Telegram (the ESP8266/WiFi
  version) -- same MQTT/Telegram logic, but connects over wired
  Ethernet instead of WiFi. Useful if WiFi signal near the printer is
  weak/unreliable, since a wired link doesn't suffer the same dropouts.

  Board: Olimex ESP32-PoE
  https://www.olimex.com/Products/IoT/ESP32/ESP32-POE/open-source-hardware

  Arduino IDE setup:
    1. Boards Manager: install "esp32" by Espressif Systems.
    2. Select board "Olimex ESP32-PoE" (or "ESP32 Dev Module" if not
       listed, with the LAN8720 pin config below left as-is).
    3. Libraries (install via Arduino Library Manager):
         - PubSubClient      by Nick O'Leary
         - ArduinoJson (v7)  by Benoit Blanchon
       (ETH, WiFiClientSecure, HTTPClient ship with the ESP32 Arduino
        core -- no separate install needed.)

  Printer-side setup: same as the WiFi version -- see Bambu2Telegram.ino
  for the full LAN Only Mode / Developer Mode / Access Code / Serial
  Number steps. Developer Mode in particular must be enabled or the
  printer's broker will accept connections but never publish reports.

  Memory note: the ESP32 has far more RAM than the ESP8266, so the
  tight TLS buffer tuning the WiFi version needs isn't necessary here.
*/

#include <ETH.h>
#include <WiFiClientSecure.h>
#include <HTTPClient.h>
#include <PubSubClient.h>
#include <ArduinoJson.h>
#include <esp_system.h>

// ---------------------------------------------------------------------
// Olimex ESP32-PoE Ethernet (LAN8720 PHY) pin configuration
// ---------------------------------------------------------------------
#define ETH_PHY_ADDR  0
#define ETH_PHY_MDC   23
#define ETH_PHY_MDIO  18
#define ETH_PHY_POWER 12
#define ETH_PHY_TYPE  ETH_PHY_LAN8720
#define ETH_CLK_MODE  ETH_CLOCK_GPIO17_OUT

// ---------------------------------------------------------------------
// CONFIG -- fill in before flashing
// ---------------------------------------------------------------------
// Sensitive values (printer access code, Telegram token, etc.) live in
// Config.h, which is gitignored. Copy Config.h.example to Config.h in
// this same folder and fill in your own values before flashing.
#include "Config.h"

// How often to send a status report, regardless of state changes.
static const unsigned long PERIODIC_REPORT_INTERVAL_MS = 2UL * 60 * 60 * 1000; // 2 hours

// ---------------------------------------------------------------------
// Debug logging -- set to 0 to silence verbose output, keeping only the
// existing error/status prints.
// ---------------------------------------------------------------------
#define DEBUG 1

#if DEBUG
  #define DEBUG_PRINT(...)   Serial.print(__VA_ARGS__)
  #define DEBUG_PRINTLN(...) Serial.println(__VA_ARGS__)
  #define DEBUG_PRINTF(...)  Serial.printf(__VA_ARGS__)
#else
  #define DEBUG_PRINT(...)
  #define DEBUG_PRINTLN(...)
  #define DEBUG_PRINTF(...)
#endif

// ---------------------------------------------------------------------
// MQTT buffer sizing
// ---------------------------------------------------------------------
// Newer multi-tool/AMS-heavy models (e.g. H2S) send a much richer
// push_status payload than older X1/P1 docs assume (device/job/2D/3D
// telemetry, full per-tray AMS detail) -- large enough that PubSubClient
// silently drops it if the buffer is too small, with no error at all.
// The ESP32's RAM headroom makes a generous buffer cheap here.
#define MQTT_RX_BUFFER_SIZE 20480

// ---------------------------------------------------------------------
// Globals
// ---------------------------------------------------------------------
WiFiClientSecure mqttTlsClient;
PubSubClient mqttClient(mqttTlsClient);

String reportTopic;
String requestTopic;

// last-seen values, used to detect changes worth notifying about
String lastGcodeState = "";
String lastPrintError = "";
String lastHmsKey = "";

// most recently seen status, cached for the periodic report (which must
// work even if no new MQTT message has arrived in a while)
String lastKnownTaskName = "";
int lastKnownPercent = -1;
long lastKnownRemainingMin = -1;
float lastKnownNozzleTemp = NAN;
float lastKnownNozzleTarget = NAN;
float lastKnownBedTemp = NAN;
float lastKnownBedTarget = NAN;
unsigned long lastPeriodicReport = 0;

unsigned long lastReconnectAttempt = 0;
bool ethBegun = false;

// ---------------------------------------------------------------------
// Ethernet
// ---------------------------------------------------------------------
bool ethUp() {
  return ETH.linkUp() && ETH.localIP() != IPAddress(0, 0, 0, 0);
}

void connectEthernet() {
  if (ethUp()) return;

  if (!ethBegun) {
    Serial.println("Starting Ethernet (ETH.begin())...");
    // arduino-esp32 core 3.x reordered ETH.begin()'s parameters to
    // (type, phy_addr, mdc, mdio, power, clk_mode) -- note this differs
    // from the 2.x signature (phy_addr, power, mdc, mdio, type, clk_mode).
    ETH.begin(ETH_PHY_TYPE, ETH_PHY_ADDR, ETH_PHY_MDC, ETH_PHY_MDIO, ETH_PHY_POWER, ETH_CLK_MODE);
    ethBegun = true;
  }

  Serial.print("Waiting for Ethernet link...");
  unsigned long start = millis();
  while (!ethUp() && millis() - start < 30000) {
    delay(250);
    Serial.print(".");
  }
  Serial.println();

  if (ethUp()) {
    Serial.printf("Ethernet connected, IP=%s\n", ETH.localIP().toString().c_str());
    DEBUG_PRINTF("[ETH] MAC=%s, link speed=%dMbps, free heap=%u bytes\n",
                 ETH.macAddress().c_str(), ETH.linkSpeed(), ESP.getFreeHeap());
  } else {
    Serial.println("Ethernet link timed out, will retry.");
  }
}

// ---------------------------------------------------------------------
// Telegram
// ---------------------------------------------------------------------
String jsonEscape(const String& in) {
  String out;
  out.reserve(in.length() + 8);
  for (size_t i = 0; i < in.length(); i++) {
    char c = in[i];
    switch (c) {
      case '\"': out += "\\\""; break;
      case '\\': out += "\\\\"; break;
      case '\n': out += "\\n";  break;
      case '\r': break; // drop
      default:   out += c;      break;
    }
  }
  return out;
}

void sendTelegramMessage(const String& text) {
  if (!ethUp()) return;

  WiFiClientSecure telegramTlsClient;
  // Skips certificate validation; acceptable trade-off for a small IoT
  // notifier, but if you want real verification, load Telegram's CA
  // with telegramTlsClient.setCACert(...) instead.
  telegramTlsClient.setInsecure();

  HTTPClient https;
  String url = String("https://api.telegram.org/bot") + TELEGRAM_BOT_TOKEN + "/sendMessage";

  if (!https.begin(telegramTlsClient, url)) {
    Serial.println("[Telegram] https.begin() failed");
    return;
  }
  https.addHeader("Content-Type", "application/json");

  String payload = String("{\"chat_id\":\"") + TELEGRAM_CHAT_ID +
                    "\",\"text\":\"" + jsonEscape(text) + "\"}";

  DEBUG_PRINTF("[Telegram] sending: %s\n", text.c_str());

  int code = https.POST(payload);
  if (code <= 0) {
    Serial.printf("[Telegram] POST failed: %s\n", https.errorToString(code).c_str());
  } else if (code != 200) {
    Serial.printf("[Telegram] HTTP %d: %s\n", code, https.getString().c_str());
  } else {
    DEBUG_PRINTLN("[Telegram] sent OK");
  }
  https.end();
}

// ---------------------------------------------------------------------
// MQTT: handle an incoming "report" message
// ---------------------------------------------------------------------
void handleReport(byte* payload, unsigned int length) {
  DEBUG_PRINTF("[MQTT] report received, %u bytes, free heap=%u\n", length, ESP.getFreeHeap());

  // Only pull out the fields we care about; this keeps the JSON
  // document small even though the printer's full report is much
  // larger (AMS state, HMS codes, per-nozzle data, etc).
  JsonDocument filter;
  JsonObject filterPrint = filter["print"].to<JsonObject>();
  filterPrint["gcode_state"]        = true;
  filterPrint["mc_percent"]         = true;
  filterPrint["mc_remaining_time"]  = true;
  filterPrint["subtask_name"]       = true;
  filterPrint["print_error"]        = true;
  filterPrint["bed_temper"]         = true;
  filterPrint["nozzle_temper"]      = true;
  filterPrint["bed_target_temper"]  = true;
  filterPrint["nozzle_target_temper"] = true;
  filterPrint["wifi_signal"]        = true;
  filterPrint["hms"]                = true;

  JsonDocument doc;
  DeserializationError err = deserializeJson(
      doc, payload, length, DeserializationOption::Filter(filter));

  if (err) {
    Serial.printf("[MQTT] JSON parse failed: %s\n", err.c_str());
    return;
  }

  JsonObject print = doc["print"];
  if (print.isNull()) return; // not a report we care about (e.g. a system message)

  String gcodeState = print["gcode_state"] | "";
  String printError  = print["print_error"] | "";
  int percent         = print["mc_percent"] | -1;
  const char* taskName = print["subtask_name"] | "";
  long remainingMin    = print["mc_remaining_time"] | -1;
  float nozzleTemp      = print["nozzle_temper"] | NAN;
  float nozzleTarget    = print["nozzle_target_temper"] | NAN;
  float bedTemp         = print["bed_temper"] | NAN;
  float bedTarget       = print["bed_target_temper"] | NAN;

  DEBUG_PRINTF("[MQTT] state=%s percent=%d error=%s nozzle=%.0f/%.0fC bed=%.0f/%.0fC remaining=%ldmin task=%s\n",
               gcodeState.c_str(), percent, printError.c_str(),
               nozzleTemp, nozzleTarget, bedTemp, bedTarget, remainingMin, taskName);

  // 1) notify on state transitions (IDLE -> RUNNING, RUNNING -> FINISH, etc.)
  if (gcodeState.length() && gcodeState != lastGcodeState) {
    String msg = "Printer: " + gcodeState;
    if (strlen(taskName)) {
      msg += "\nJob: " + String(taskName);
    }
    sendTelegramMessage(msg);
    lastGcodeState = gcodeState;
    if (gcodeState == "RUNNING") {
      lastPeriodicReport = millis(); // restart the 2h timer from the start of this print
    }
  }

  // 2) notify on a new (non-empty) print error code
  if (printError.length() && printError != "0" && printError != lastPrintError) {
    String msg = "Printer error code: " + printError;
    sendTelegramMessage(msg);
  }
  lastPrintError = printError;

  // 2b) notify on HMS alerts (the specific fault behind a PAUSE, e.g.
  // filament jam/runout) -- print_error alone is usually just "0" even
  // when gcode_state is PAUSE, so this is where the real reason shows up.
  JsonArray hmsArr = print["hms"];
  String hmsKey = "";
  if (!hmsArr.isNull()) {
    for (JsonObject h : hmsArr) {
      uint32_t attr = h["attr"] | 0;
      uint32_t code = h["code"] | 0;
      char buf[24];
      snprintf(buf, sizeof(buf), "HMS_%04X_%04X_%04X_%04X",
               (unsigned)(attr >> 16), (unsigned)(attr & 0xFFFF),
               (unsigned)(code >> 16), (unsigned)(code & 0xFFFF));
      if (hmsKey.length()) hmsKey += ", ";
      hmsKey += buf;
    }
  }
  if (hmsKey.length() && hmsKey != lastHmsKey) {
    sendTelegramMessage("Printer alert: " + hmsKey +
                         "\n(look up this code on the printer's screen or Bambu's HMS code list for details)");
  }
  lastHmsKey = hmsKey;

  // cache the latest known values so the periodic report (sent from loop(),
  // possibly long after this message) always has fresh data to show
  lastKnownTaskName = String(taskName);
  lastKnownPercent = percent;
  lastKnownRemainingMin = remainingMin;
  lastKnownNozzleTemp = nozzleTemp;
  lastKnownNozzleTarget = nozzleTarget;
  lastKnownBedTemp = bedTemp;
  lastKnownBedTarget = bedTarget;
}

// builds and sends the periodic full-status report, using the cached
// "last known" values since loop() may call this between MQTT messages
void sendPeriodicReport() {
  String msg = "Status report\nState: " + (lastGcodeState.length() ? lastGcodeState : String("unknown"));
  if (lastKnownTaskName.length()) {
    msg += "\nJob: " + lastKnownTaskName;
  }
  if (lastKnownPercent >= 0) {
    msg += "\nProgress: " + String(lastKnownPercent) + "%";
    if (lastKnownRemainingMin >= 0) {
      msg += " (" + String(lastKnownRemainingMin) + " min left)";
    }
  }
  if (!isnan(lastKnownNozzleTemp)) {
    msg += "\nNozzle: " + String(lastKnownNozzleTemp, 0) + "/" + String(lastKnownNozzleTarget, 0) + "C";
  }
  if (!isnan(lastKnownBedTemp)) {
    msg += "  Bed: " + String(lastKnownBedTemp, 0) + "/" + String(lastKnownBedTarget, 0) + "C";
  }
  sendTelegramMessage(msg);
}

void mqttCallback(char* topic, byte* payload, unsigned int length) {
  DEBUG_PRINTF("[MQTT] message on topic \"%s\" (%u bytes)\n", topic, length);
  if (reportTopic.equals(topic)) {
    handleReport(payload, length);
  }
}

// ---------------------------------------------------------------------
// MQTT: ask the printer for a full status report
// ---------------------------------------------------------------------
// Per https://github.com/Doridian/OpenBambuAPI/blob/main/mqtt.md, the
// pushall request needs "version" and "push_target" fields -- without
// them the printer can silently ignore the request. Once this succeeds,
// the printer streams push_status reports on its own (continuously on
// X1, with only changed fields on P1); no periodic re-request needed.
// The docs explicitly warn against polling pushall faster than every
// ~5 minutes on P1-class hardware due to performance limits.
unsigned long lastPushAllRequest = 0;
unsigned long pushAllSeq = 0;

void requestPushAll() {
  StaticJsonDocument<128> req;
  JsonObject pushing = req["pushing"].to<JsonObject>();
  pushing["sequence_id"] = String(++pushAllSeq);
  pushing["command"] = "pushall";
  pushing["version"] = 1;
  pushing["push_target"] = 1;
  String reqPayload;
  serializeJson(req, reqPayload);
  bool pubOk = mqttClient.publish(requestTopic.c_str(), reqPayload.c_str());
  Serial.printf("[MQTT] publish pushall (seq=%lu) to \"%s\": %s\n", pushAllSeq, requestTopic.c_str(), pubOk ? "OK" : "FAILED");
  lastPushAllRequest = millis();
}

// ---------------------------------------------------------------------
// MQTT: (re)connect
// ---------------------------------------------------------------------
bool connectMqtt() {
  // Unique per attempt (MAC + millis) so a lingering session on the
  // broker from a previous dropped connection can't collide with this one.
  String mac = ETH.macAddress();
  mac.replace(":", "");
  String clientId = "esp32-b2t-" + mac + "-" + String(millis(), HEX);
  Serial.printf("Connecting to printer MQTT at %s:%u as \"%s\"...\n",
                PRINTER_IP, PRINTER_MQTT_PORT, clientId.c_str());

  bool ok = mqttClient.connect(clientId.c_str(), MQTT_USERNAME, PRINTER_ACCESS_CODE);

  if (!ok) {
    // rc meanings (PubSubClient): -4 timeout, -3 connection lost,
    // -2 connect failed, -1 disconnected, 1-5 broker-side rejections
    // (e.g. 4/5 = bad credentials, i.e. wrong access code).
    Serial.printf("MQTT connect failed, rc=%d\n", mqttClient.state());
    return false;
  }

  Serial.println("MQTT connected.");
  bool subOk = mqttClient.subscribe(reportTopic.c_str());
  Serial.printf("[MQTT] subscribe to \"%s\": %s\n", reportTopic.c_str(), subOk ? "OK" : "FAILED");

  requestPushAll();

  return true;
}

// ---------------------------------------------------------------------
// setup / loop
// ---------------------------------------------------------------------
const char* resetReasonToString(esp_reset_reason_t reason) {
  switch (reason) {
    case ESP_RST_POWERON:   return "Power on";
    case ESP_RST_SW:        return "Software restart";
    case ESP_RST_PANIC:     return "Exception/panic";
    case ESP_RST_INT_WDT:   return "Interrupt watchdog";
    case ESP_RST_TASK_WDT:  return "Task watchdog";
    case ESP_RST_WDT:       return "Other watchdog";
    case ESP_RST_DEEPSLEEP: return "Deep sleep wake";
    case ESP_RST_BROWNOUT:  return "Brownout";
    default:                return "Other/unknown";
  }
}

void setup() {
  Serial.begin(115200);
  delay(200);
  Serial.println("\nBambu2TelegramEthernet starting...");
  Serial.printf("[Setup] reset reason: %s\n", resetReasonToString(esp_reset_reason()));
  DEBUG_PRINTF("[Setup] free heap=%u bytes\n", ESP.getFreeHeap());

  reportTopic  = String("device/") + PRINTER_SERIAL + "/report";
  requestTopic = String("device/") + PRINTER_SERIAL + "/request";
  DEBUG_PRINTF("[Setup] reportTopic=%s requestTopic=%s\n", reportTopic.c_str(), requestTopic.c_str());

  connectEthernet();

  if (ethUp()) {
    sendTelegramMessage("Bambu2TelegramEthernet started.\nIP: " + ETH.localIP().toString());
  }

  // Bambu's LAN MQTT broker uses a self-signed certificate, so full
  // chain validation isn't possible without pinning it. setInsecure()
  // skips verification; this is standard practice for this printer's
  // LAN-only MQTT and is fine as long as the printer stays on your
  // trusted local network.
  mqttTlsClient.setInsecure();

  mqttClient.setServer(PRINTER_IP, PRINTER_MQTT_PORT);
  mqttClient.setCallback(mqttCallback);
  mqttClient.setBufferSize(MQTT_RX_BUFFER_SIZE);
  mqttClient.setKeepAlive(30);
  mqttClient.setSocketTimeout(10);

  lastPeriodicReport = millis(); // first periodic report fires after a full interval, not immediately
}

#if DEBUG
unsigned long lastHeartbeat = 0;
#endif

bool wasMqttConnected = false;

void loop() {
  connectEthernet();

  if (!mqttClient.connected()) {
    if (wasMqttConnected) {
      Serial.printf("[MQTT] connection lost, rc=%d\n", mqttClient.state());
      wasMqttConnected = false;
    }
    unsigned long now = millis();
    if (now - lastReconnectAttempt > 15000) {
      lastReconnectAttempt = now;
      connectMqtt();
    }
  } else {
    wasMqttConnected = true;
    mqttClient.loop();

    // Safety-net fallback only, not the main mechanism -- the printer
    // should stream push_status on its own after the initial pushall.
    // Kept well above the docs' ~5 minute minimum poll interval.
    if (millis() - lastPushAllRequest > 300000) {
      requestPushAll();
    }
  }

  if (lastGcodeState == "RUNNING" && millis() - lastPeriodicReport > PERIODIC_REPORT_INTERVAL_MS) {
    lastPeriodicReport = millis();
    sendPeriodicReport();
  }

#if DEBUG
  unsigned long now = millis();
  if (now - lastHeartbeat > 30000) {
    lastHeartbeat = now;
    Serial.printf("[Heartbeat] uptime=%lus eth=%s mqtt=%s free heap=%u\n",
                  now / 1000,
                  ethUp() ? "up" : "down",
                  mqttClient.connected() ? "up" : "down",
                  ESP.getFreeHeap());
  }
#endif
}
