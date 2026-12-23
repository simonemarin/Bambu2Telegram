/*
  Bambu2Telegram
  --------------
  Runs on an ESP8266. Subscribes to a Bambu Lab printer's local MQTT
  broker (LAN-only mode, TLS on port 8883) and forwards print-status
  changes to a Telegram chat via the Bot API.

  Tested against the Bambu LAN MQTT protocol used by X1/P1/A1/H2-series
  printers (H2S included) — they all share the same device/<serial>/report
  and device/<serial>/request topic scheme.

  Required libraries (install via Arduino Library Manager):
    - PubSubClient      by Nick O'Leary
    - ArduinoJson (v7)  by Benoit Blanchon
  (ESP8266WiFi, WiFiClientSecure, ESP8266HTTPClient ship with the
   ESP8266 Arduino core — board package "esp8266" by ESP8266 Community.)

  Printer-side setup:
    1. On the printer touchscreen: Settings -> WLAN -> enable "LAN Only
       Mode" (or just note the Access Code shown there; LAN Only Mode is
       not strictly required, but recommended so the printer doesn't also
       depend on Bambu's cloud).
    2. Also enable "Developer Mode" (on recent firmware this is a
       separate toggle from LAN Only Mode, usually in the same
       Settings -> WLAN screen or under Settings -> General). Without
       it, the printer's local MQTT broker accepts connections and
       subscriptions just fine but never actually publishes any report
       data — the most common cause of "connects/subscribes OK, but no
       messages ever arrive".
    3. Note the Access Code and the printer's Serial Number (Settings ->
       Device, or the sticker on the unit). Both go in the config block
       below. The serial is the long alphanumeric device ID, NOT any
       short model code printed elsewhere on the unit/box. If MQTT
       connects/subscribes fine but no reports ever arrive (and
       Developer Mode is already on), double-check this value: try
       temporarily subscribing to "#" instead of reportTopic in
       connectMqtt() to see the real topic names the broker publishes
       and compare.
    4. Find the printer's LAN IP address (router DHCP table, or
       Settings -> WLAN on the printer).

  Memory note: TLS on an ESP8266 is tight on RAM, and the Bambu printer's
  "report" MQTT payload can run several KB. This sketch:
    - shrinks each BearSSL session's buffers (setBufferSizes) instead of
      using the ~16 KB default per connection,
    - raises PubSubClient's receive buffer so the full report fits,
    - uses ArduinoJson's deserialization *filter* so only a handful of
      fields are actually parsed/kept in RAM, not the whole report.
  If you still hit "out of memory" resets, trim MQTT_RX_BUFFER_SIZE down,
  or move this to an ESP32 (plenty of headroom there).
*/

#include <ESP8266WiFi.h>
#include <WiFiClientSecure.h>
#include <ESP8266HTTPClient.h>
#include <PubSubClient.h>
#include <ArduinoJson.h>

// ---------------------------------------------------------------------
// CONFIG — fill in before flashing
// ---------------------------------------------------------------------
// Sensitive values (WiFi, printer access code, Telegram token, etc.) live
// in Config.h, which is gitignored. Copy Config.h.example to Config.h in
// this same folder and fill in your own values before flashing.
#include "Config.h"

// How often to send a status report, regardless of state changes.
static const unsigned long PERIODIC_REPORT_INTERVAL_MS = 2UL * 60 * 60 * 1000; // 2 hours

// ---------------------------------------------------------------------
// Debug logging — set to 0 to silence verbose output, keeping only the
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
#define MQTT_RX_BUFFER_SIZE 8192

// ---------------------------------------------------------------------
// Globals
// ---------------------------------------------------------------------
BearSSL::WiFiClientSecure mqttTlsClient;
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
  if (WiFi.status() != WL_CONNECTED) return;

  BearSSL::WiFiClientSecure telegramTlsClient;
  // Skips certificate validation; acceptable trade-off for a small IoT
  // notifier, but if you want real verification, load Telegram's CA
  // with telegramTlsClient.setTrustAnchors(...) instead.
  telegramTlsClient.setInsecure();
  telegramTlsClient.setBufferSizes(1024, 512);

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
// WiFi
// ---------------------------------------------------------------------
void connectWiFi() {
  if (WiFi.status() == WL_CONNECTED) return;

  Serial.printf("Connecting to WiFi \"%s\"...\n", WIFI_SSID);
  WiFi.mode(WIFI_STA);
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

  unsigned long start = millis();
  while (WiFi.status() != WL_CONNECTED && millis() - start < 30000) {
    delay(250);
    Serial.print(".");
  }
  Serial.println();

  if (WiFi.status() == WL_CONNECTED) {
    Serial.printf("WiFi connected, IP=%s\n", WiFi.localIP().toString().c_str());
    DEBUG_PRINTF("[WiFi] RSSI=%ld dBm, free heap=%u bytes\n", WiFi.RSSI(), ESP.getFreeHeap());
  } else {
    Serial.println("WiFi connect timed out, will retry.");
  }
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
// MQTT: (re)connect
// ---------------------------------------------------------------------
bool connectMqtt() {
  // Unique per attempt (not just per chip) so a lingering session on the
  // broker from a previous dropped connection can't collide with this one.
  String clientId = "esp8266-b2t-" + String(ESP.getChipId(), HEX) + "-" + String(millis(), HEX);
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

  // Ask the printer to push a full status report right away, instead of
  // waiting for its next periodic update. Per the OpenBambuAPI protocol
  // docs (github.com/Doridian/OpenBambuAPI/blob/main/mqtt.md), "version"
  // and "push_target" are required fields here -- without them the
  // printer can silently ignore the request on some firmware.
  StaticJsonDocument<128> req;
  JsonObject pushing = req["pushing"].to<JsonObject>();
  pushing["sequence_id"] = "0";
  pushing["command"] = "pushall";
  pushing["version"] = 1;
  pushing["push_target"] = 1;
  String reqPayload;
  serializeJson(req, reqPayload);
  bool pubOk = mqttClient.publish(requestTopic.c_str(), reqPayload.c_str());
  Serial.printf("[MQTT] publish pushall to \"%s\": %s\n", requestTopic.c_str(), pubOk ? "OK" : "FAILED");

  return true;
}

// ---------------------------------------------------------------------
// setup / loop
// ---------------------------------------------------------------------
void setup() {
  Serial.begin(115200);
  delay(200);
  Serial.println("\nBambu2Telegram starting...");
  Serial.printf("[Setup] reset reason: %s\n", ESP.getResetReason().c_str());
  DEBUG_PRINTF("[Setup] chip ID=%08X, free heap=%u bytes\n", ESP.getChipId(), ESP.getFreeHeap());

  reportTopic  = String("device/") + PRINTER_SERIAL + "/report";
  requestTopic = String("device/") + PRINTER_SERIAL + "/request";
  DEBUG_PRINTF("[Setup] reportTopic=%s requestTopic=%s\n", reportTopic.c_str(), requestTopic.c_str());

  connectWiFi();

  if (WiFi.status() == WL_CONNECTED) {
    sendTelegramMessage("Bambu2Telegram started.\nIP: " + WiFi.localIP().toString());
  }

  // Bambu's LAN MQTT broker uses a self-signed certificate, so full
  // chain validation isn't possible without pinning it. setInsecure()
  // skips verification; this is standard practice for this printer's
  // LAN-only MQTT and is fine as long as the printer stays on your
  // trusted local network.
  mqttTlsClient.setInsecure();
  mqttTlsClient.setBufferSizes(1024, 512);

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
  connectWiFi();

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
  }

  if (lastGcodeState == "RUNNING" && millis() - lastPeriodicReport > PERIODIC_REPORT_INTERVAL_MS) {
    lastPeriodicReport = millis();
    sendPeriodicReport();
  }

#if DEBUG
  unsigned long now = millis();
  if (now - lastHeartbeat > 30000) {
    lastHeartbeat = now;
    Serial.printf("[Heartbeat] uptime=%lus wifi=%s mqtt=%s rssi=%ld free heap=%u\n",
                  now / 1000,
                  WiFi.status() == WL_CONNECTED ? "up" : "down",
                  mqttClient.connected() ? "up" : "down",
                  WiFi.RSSI(), ESP.getFreeHeap());
  }
#endif
}
