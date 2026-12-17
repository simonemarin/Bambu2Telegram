# Bambu2Telegram

An ESP8266 sketch that subscribes to a Bambu Lab printer's local MQTT
broker (LAN-only mode, TLS on port 8883) and forwards print-status
changes to a Telegram chat via the Bot API.

Tested against the Bambu LAN MQTT protocol used by X1/P1/A1/H2-series
printers (H2S included) — they all share the same
`device/<serial>/report` and `device/<serial>/request` topic scheme.

## What it does

The ESP8266 connects to your WiFi, opens a TLS connection to the
printer's local MQTT broker, and listens to its status reports. Rather
than relaying the raw (and very chatty) MQTT traffic, it watches for a
few meaningful changes and sends a Telegram message only when one of
these happens:

- the print state changes (e.g. idle → running → finished/failed)
- a new, non-zero print error code appears
- print progress crosses a 10% step while a job is running (also
  includes remaining time and nozzle/bed temperatures)

## Hardware / libraries

- An ESP8266 board (NodeMCU, Wemos D1 mini, etc.)
- Arduino IDE with the **esp8266** board package (by ESP8266
  Community) installed
- Libraries (via Arduino Library Manager):
  - **PubSubClient** by Nick O'Leary
  - **ArduinoJson** (v7) by Benoit Blanchon
- `ESP8266WiFi`, `WiFiClientSecure`, and `ESP8266HTTPClient` ship with
  the esp8266 core, no separate install needed.

## Printer-side setup

1. On the printer's touchscreen: **Settings → WLAN** and enable **LAN
   Only Mode** (not strictly required, but recommended so the printer
   doesn't also depend on Bambu's cloud for this).
2. Note the **Access Code** shown there, and the printer's **Serial
   Number** (**Settings → Device**, or the sticker on the unit).
3. Find the printer's **LAN IP address** (your router's DHCP table, or
   **Settings → WLAN** on the printer).

## Telegram bot setup

1. Message [@BotFather](https://t.me/BotFather) on Telegram, run
   `/newbot`, and follow the prompts to get a **bot token**.
2. Start a chat with your new bot (or add it to a group) and send it
   any message.
3. Get your **chat ID**: visit
   `https://api.telegram.org/bot<YOUR_TOKEN>/getUpdates` in a browser
   after sending the bot a message, and read the `chat.id` field from
   the JSON response. For a group chat, the ID is typically negative.

## Configuring and flashing

Open `Bambu2Telegram/Bambu2Telegram.ino` and fill in the config block
near the top:

```cpp
static const char* WIFI_SSID           = "YOUR_WIFI_SSID";
static const char* WIFI_PASSWORD       = "YOUR_WIFI_PASSWORD";

static const char* PRINTER_IP          = "192.168.1.50";
static const char* PRINTER_SERIAL      = "YOUR_PRINTER_SERIAL";
static const char* PRINTER_ACCESS_CODE = "YOUR_ACCESS_CODE";

static const char* TELEGRAM_BOT_TOKEN  = "123456789:AA...";
static const char* TELEGRAM_CHAT_ID    = "123456789";
```

Then select your ESP8266 board/port in the Arduino IDE and upload.
Open the Serial Monitor (115200 baud) to confirm WiFi and MQTT connect
successfully.

> These credentials live in plain text in the sketch. Don't commit a
> filled-in copy to a public repo — keep your real values local, or
> move them into a separate untracked header/config file.

## Notes and caveats

- **TLS certificate validation is skipped** (`setInsecure()`) on both
  the MQTT connection to the printer and the HTTPS connection to
  Telegram. For the printer this is unavoidable — it uses a
  self-signed certificate on its LAN broker — and is a reasonable
  trade-off as long as the printer stays on your trusted local
  network. For Telegram, it means the connection isn't pinned to
  Telegram's real certificate; if you want that tightened, pin
  Telegram's trust anchor instead of calling `setInsecure()` for that
  connection.
- **Memory is tight on the ESP8266.** TLS sessions and the printer's
  multi-KB JSON reports both eat into the ~80 KB of RAM available.
  This sketch keeps things workable by shrinking each TLS session's
  buffers (`setBufferSizes`), raising PubSubClient's receive buffer so
  a full report fits, and using ArduinoJson's deserialization filter
  so only a handful of fields are actually parsed and kept in memory.
  If you still see "out of memory" resets, try trimming
  `MQTT_RX_BUFFER_SIZE` further, or move the project to an ESP32,
  which has much more headroom.
- **Field names may need adjustment for your exact printer/firmware.**
  This was based on the X1/P1 LAN MQTT report schema. If notifications
  don't fire as expected, temporarily log the raw `payload` in
  `handleReport()` before filtering and compare field names against
  what your printer actually sends.
