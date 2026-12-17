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
    2. Note the Access Code and the printer's Serial Number (Settings ->
       Device, or the sticker on the unit). Both go in the config block
       below.
    3. Find the printer's LAN IP address (router DHCP table, or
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
static const char* WIFI_SSID           = "YOUR_WIFI_SSID";
static const char* WIFI_PASSWORD       = "YOUR_WIFI_PASSWORD";

static const char* PRINTER_IP          = "192.168.1.50";   // printer LAN IP
static const uint16_t PRINTER_MQTT_PORT = 8883;             // fixed, Bambu LAN MQTT
static const char* PRINTER_SERIAL      = "YOUR_PRINTER_SERIAL";
static const char* PRINTER_ACCESS_CODE = "YOUR_ACCESS_CODE"; // MQTT password
static const char* MQTT_USERNAME       = "bblp";             // fixed, Bambu LAN MQTT

static const char* TELEGRAM_BOT_TOKEN  = "123456789:AA...your-bot-token...";
static const char* TELEGRAM_CHAT_ID    = "123456789"; // your chat/group id

// Only re-notify percent progress every N points, to avoid spamming Telegram.
static const int PERCENT_STEP = 10;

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
int lastNotifiedPercent = -1;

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

  int code = https.POST(payload);
  if (code <= 0) {
    Serial.printf("[Telegram] POST failed: %s\n", https.errorToString(code).c_str());
  } else if (code != 200) {
    Serial.printf("[Telegram] HTTP %d: %s\n", code, https.getString().c_str());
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
  } else {
    Serial.println("WiFi connect timed out, will retry.");
  }
}

// ---------------------------------------------------------------------
// MQTT: handle an incoming "report" message
// ---------------------------------------------------------------------
void handleReport(byte* payload, unsigned int length) {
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

  // 1) notify on state transitions (IDLE -> RUNNING, RUNNING -> FINISH, etc.)
  if (gcodeState.length() && gcodeState != lastGcodeState) {
    String msg = "Printer: " + gcodeState;
    if (strlen(taskName)) {
      msg += "\nJob: " + String(taskName);
    }
    sendTelegramMessage(msg);
    lastGcodeState = gcodeState;
    lastNotifiedPercent = -1; // reset progress tracker for the new job/state
  }

  // 2) notify on a new (non-empty) print error code
  if (printError.length() && printError != "0" && printError != lastPrintError) {
    String msg = "Printer error code: " + printError;
    sendTelegramMessage(msg);
  }
  lastPrintError = printError;

  // 3) notify on progress, every PERCENT_STEP percent, only while printing
  if (gcodeState == "RUNNING" && percent >= 0) {
    int bucket = (percent / PERCENT_STEP) * PERCENT_STEP;
    if (bucket != lastNotifiedPercent) {
      String msg = "Progress: " + String(percent) + "%";
      if (remainingMin >= 0) {
        msg += " (" + String(remainingMin) + " min left)";
      }
      if (!isnan(nozzleTemp)) {
        msg += "\nNozzle: " + String(nozzleTemp, 0) + "/" + String(nozzleTarget, 0) + "C";
      }
      if (!isnan(bedTemp)) {
        msg += "  Bed: " + String(bedTemp, 0) + "/" + String(bedTarget, 0) + "C";
      }
      sendTelegramMessage(msg);
      lastNotifiedPercent = bucket;
    }
  }
}

void mqttCallback(char* topic, byte* payload, unsigned int length) {
  if (reportTopic.equals(topic)) {
    handleReport(payload, length);
  }
}

// ---------------------------------------------------------------------
// MQTT: (re)connect
// ---------------------------------------------------------------------
bool connectMqtt() {
  Serial.println("Connecting to printer MQTT...");

  String clientId = "esp8266-b2t-" + String(ESP.getChipId(), HEX);
  bool ok = mqttClient.connect(clientId.c_str(), MQTT_USERNAME, PRINTER_ACCESS_CODE);

  if (!ok) {
    Serial.printf("MQTT connect failed, rc=%d\n", mqttClient.state());
    return false;
  }

  Serial.println("MQTT connected.");
  mqttClient.subscribe(reportTopic.c_str());

  // Ask the printer to push a full status report right away, instead of
  // waiting for its next periodic update.
  StaticJsonDocument<128> req;
  JsonObject pushing = req["pushing"].to<JsonObject>();
  pushing["sequence_id"] = "0";
  pushing["command"] = "pushall";
  String reqPayload;
  serializeJson(req, reqPayload);
  mqttClient.publish(requestTopic.c_str(), reqPayload.c_str());

  return true;
}

// ---------------------------------------------------------------------
// setup / loop
// ---------------------------------------------------------------------
void setup() {
  Serial.begin(115200);
  delay(200);
  Serial.println("\nBambu2Telegram starting...");

  reportTopic  = String("device/") + PRINTER_SERIAL + "/report";
  requestTopic = String("device/") + PRINTER_SERIAL + "/request";

  connectWiFi();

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
}

void loop() {
  connectWiFi();

  if (!mqttClient.connected()) {
    unsigned long now = millis();
    if (now - lastReconnectAttempt > 5000) {
      lastReconnectAttempt = now;
      connectMqtt();
    }
  } else {
    mqttClient.loop();
  }
}
