# Bambu2Telegram

Two Arduino sketches that subscribe to a Bambu Lab printer's local MQTT
broker (LAN-only mode, TLS on port 8883) and forward print-status
changes to a Telegram chat via the Bot API:

- **[`Bambu2Telegram/`](Bambu2Telegram)** — ESP8266 + WiFi variant
- **[`Bambu2TelegramEthernet/`](Bambu2TelegramEthernet)** — ESP32
  (Olimex ESP32-PoE) + wired Ethernet variant, for when WiFi near the
  printer is weak or unreliable

Both share the same MQTT/Telegram logic and target the Bambu LAN MQTT
protocol used by X1/P1/A1/H2-series printers (H2S included) — they all
share the same `device/<serial>/report` and `device/<serial>/request`
topic scheme.

> **Testing status:** only the **Ethernet/ESP32 variant**
> (`Bambu2TelegramEthernet/`) has actually been run on real hardware so
> far. The **ESP8266/WiFi variant** (`Bambu2Telegram/`) is provided
> as-is and has not yet been verified on physical hardware — treat it
> as unverified until you've flashed and tested it yourself.

## What it does

The board connects to the network (WiFi or wired Ethernet, depending
on the variant), opens a TLS connection to the printer's local MQTT
broker, and listens to its status reports. Rather than relaying the
raw (and very chatty) MQTT traffic, it watches for meaningful changes
and sends a Telegram message when one of these happens:

- the print state changes (e.g. idle → running → finished/failed)
- a new, non-zero print error code appears
- an HMS alert appears (the specific fault behind a pause — filament
  jam/runout, etc. — since `print_error` alone is often just `"0"`
  even while paused), translated from the raw `HMS_xxxx_xxxx_xxxx_xxxx`
  code into its official English description via a built-in lookup
  table (see [HMS error code translation](#hms-error-code-translation))
- a periodic full status report, sent every 2 hours while a print is
  running, so you get an update even if nothing has changed

## Hardware / libraries

### `Bambu2Telegram/` (ESP8266 + WiFi)

- An ESP8266 board (NodeMCU, Wemos D1 mini, etc.)
- Arduino IDE with the **esp8266** board package (by ESP8266
  Community) installed
- Libraries (via Arduino Library Manager):
  - **PubSubClient** by Nick O'Leary
  - **ArduinoJson** (v7) by Benoit Blanchon
- `ESP8266WiFi`, `WiFiClientSecure`, and `ESP8266HTTPClient` ship with
  the esp8266 core, no separate install needed.

### `Bambu2TelegramEthernet/` (ESP32 + wired Ethernet)

- An [Olimex ESP32-PoE](https://www.olimex.com/Products/IoT/ESP32/ESP32-POE/open-source-hardware)
  board (ESP32 + LAN8720 Ethernet PHY, can be powered over PoE)
- Arduino IDE with the **esp32** board package (by Espressif Systems)
  installed; select board "Olimex ESP32-PoE" (or "ESP32 Dev Module" if
  not listed, leaving the LAN8720 pin config in the sketch as-is)
- Libraries (via Arduino Library Manager):
  - **PubSubClient** by Nick O'Leary
  - **ArduinoJson** (v7) by Benoit Blanchon
- `ETH`, `WiFiClientSecure`, and `HTTPClient` ship with the esp32 core,
  no separate install needed.

## Printer-side setup

1. On the printer's touchscreen: **Settings → WLAN** and enable **LAN
   Only Mode** (not strictly required, but recommended so the printer
   doesn't also depend on Bambu's cloud for this).
2. Also enable **Developer Mode** (on recent firmware this is a
   separate toggle from LAN Only Mode, usually in the same
   **Settings → WLAN** screen or under **Settings → General**).
   Without it, the printer's local MQTT broker accepts connections and
   subscriptions just fine but never actually publishes report data —
   the most common cause of "connects/subscribes OK, but no messages
   ever arrive."
3. Note the **Access Code** shown there, and the printer's **Serial
   Number** (**Settings → Device**, or the sticker on the unit). The
   serial is the long alphanumeric device ID, *not* any short model
   code printed elsewhere on the unit/box. If MQTT connects and
   subscribes fine but no reports ever arrive (and Developer Mode is
   already on), double-check this value — try temporarily subscribing
   to `"#"` instead of the report topic in `connectMqtt()` to see the
   real topic names the broker publishes, and compare.
4. Find the printer's **LAN IP address** (your router's DHCP table, or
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

Each variant keeps its secrets (network credentials, printer access
code, Telegram token) out of the sketch itself, in a gitignored
`Config.h`:

1. In the variant's folder, copy `Config.h.example` to `Config.h`.
2. Fill in your own values:
   - `Bambu2Telegram/Config.h` also needs `WIFI_SSID` /
     `WIFI_PASSWORD` (the Ethernet variant doesn't, since it has no
     WiFi).
   - Both need `PRINTER_IP`, `PRINTER_SERIAL`, `PRINTER_ACCESS_CODE`,
     `TELEGRAM_BOT_TOKEN`, and `TELEGRAM_CHAT_ID`.
3. Open the corresponding `.ino` in the Arduino IDE, select your
   board/port, and upload.
4. Open the Serial Monitor (115200 baud) to confirm the network and
   MQTT connect successfully. Set `DEBUG` to `1` near the top of the
   sketch (on by default) for verbose connection/state logging.

`Config.h` is listed in `.gitignore`, so your real credentials never
get committed — only `Config.h.example` (with placeholder values) is
tracked in the repo.

## HMS error code translation

Both sketches include `HmsCodes.h`, a generated lookup table that turns
a raw HMS code like `HMS_1200_7000_0001_0001` into its official English
description (e.g. "AMS1 filament speed and length error") before
sending it to Telegram. Codes not in the table still show up as the
raw `HMS_xxxx_xxxx_xxxx_xxxx` string, with a note to check the
printer's screen or Bambu's HMS code list.

**Source of the data:** Bambu Lab's own wiki
([wiki.bambulab.com/en/hms/home](https://wiki.bambulab.com/en/hms/home))
documents these codes, but blocks automated fetches, so the table is
instead generated from OrcaSlicer's Bambu Lab HMS translation files
(`resources/hms/hms_en_*.json` in
[github.com/OrcaSlicer/OrcaSlicer](https://github.com/OrcaSlicer/OrcaSlicer))
— the same official code → description data Bambu's own slicer
software ships with. OrcaSlicer currently publishes 7 snapshots of this
data; rather than being separate per-printer-model tables, they overlap
90–99% with each other (successive snapshots of essentially the same
cross-model database), so `tools/generate_hms_codes.py` merges all 7,
keeping the newest available wording for each code. That gives ~5,200
unique codes and the broadest practical coverage for any one printer
model, H2S included, without needing to know which single snapshot
"belongs" to it.

To regenerate `HmsCodes.h` (e.g. once Bambu/OrcaSlicer adds more
codes), run:

```sh
python tools/generate_hms_codes.py
```

This fetches the latest snapshots from GitHub and overwrites
`Bambu2Telegram/HmsCodes.h` and `Bambu2TelegramEthernet/HmsCodes.h`
(both sketches need their own copy, since Arduino sketches don't share
files across folders).

## Notes and caveats

- **Only the Ethernet/ESP32 variant has been tested on hardware** —
  see the testing status note at the top. If you try the ESP8266/WiFi
  variant, expect to do some of your own debugging.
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
  The WiFi variant keeps things workable by shrinking each TLS
  session's buffers (`setBufferSizes`), raising PubSubClient's receive
  buffer so a full report fits, and using ArduinoJson's deserialization
  filter so only a handful of fields are actually parsed and kept in
  memory. If you still see "out of memory" resets, try trimming
  `MQTT_RX_BUFFER_SIZE` further — or use the Ethernet/ESP32 variant,
  which has much more RAM headroom and doesn't need this tuning.
- **Field names may need adjustment for your exact printer/firmware.**
  This was based on the X1/P1 LAN MQTT report schema. If notifications
  don't fire as expected, temporarily log the raw `payload` in
  `handleReport()` before filtering and compare field names against
  what your printer actually sends.
- **`HmsCodes.h` adds roughly 600 KB to the compiled sketch.** It's all
  flash (PROGMEM), not RAM, so it doesn't affect the memory note above
  — but it does need enough flash *app* space. If the sketch fails to
  fit, pick a board/partition option with a larger app partition (for
  ESP8266: a flash-size option with little/no filesystem reserved; for
  ESP32: **Tools → Partition Scheme → "Minimal SPIFFS (1.9MB APP with
  OTA)"** or similar).
