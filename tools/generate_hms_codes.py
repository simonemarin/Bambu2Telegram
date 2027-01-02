#!/usr/bin/env python3
"""
Generates HmsCodes.h: a PROGMEM lookup table mapping Bambu Lab HMS error
codes to their official English descriptions, for both Bambu2Telegram
sketches.

Source data: OrcaSlicer's Bambu Lab HMS translation files
(resources/hms/hms_en_*.json in github.com/OrcaSlicer/OrcaSlicer). This
is the same official code -> description data Bambu's own slicer
software (and BambuStudio) ships with. Bambu Lab's own wiki
(wiki.bambulab.com/en/hms/home) documents the same codes but blocks
automated fetches, so this script goes to OrcaSlicer's copy instead.

OrcaSlicer currently publishes 7 snapshot files (093, 094, 20P, 22E,
239, 26A, 31B). These are NOT separate per-printer-model tables --
pairwise they overlap 90-99% with each other -- they're successive
snapshots of essentially the same cross-model HMS database. This script
merges all 7, keeping the newest wording available for each code, which
gives the broadest real-world coverage for any one printer model
(H2S included) without needing to know which single file "belongs" to
it.

Usage:
    python tools/generate_hms_codes.py

Writes Bambu2Telegram/HmsCodes.h and Bambu2TelegramEthernet/HmsCodes.h
(identical content; each sketch needs its own copy since Arduino
sketches don't share files across folders).
"""
import datetime
import json
import pathlib
import urllib.request

REPO_ROOT = pathlib.Path(__file__).resolve().parent.parent
OUTPUT_PATHS = [
    REPO_ROOT / "Bambu2Telegram" / "HmsCodes.h",
    REPO_ROOT / "Bambu2TelegramEthernet" / "HmsCodes.h",
]

SNAPSHOT_SUFFIXES = ["093", "094", "20P", "22E", "239", "26A", "31B"]
RAW_URL_TEMPLATE = (
    "https://raw.githubusercontent.com/OrcaSlicer/OrcaSlicer/main/"
    "resources/hms/hms_en_{suffix}.json"
)


def fetch_json(url: str) -> dict:
    with urllib.request.urlopen(url, timeout=30) as resp:
        return json.loads(resp.read().decode("utf-8"))


def clean_text(s: str) -> str:
    # A handful of entries in the upstream data use fullwidth Chinese
    # punctuation in otherwise-English text (leftover from translation);
    # normalize those to their ASCII equivalents. Curly quotes are left
    # as-is -- they're normal English typography and render fine.
    return s.replace("\uff0c", ",").replace("\u3002", ".")


def escape_c_string(s: str) -> str:
    s = s.replace("\\", "\\\\").replace('"', '\\"')
    s = s.replace("\r\n", "\\n").replace("\n", "\\n").replace("\r", "\\n")
    s = s.replace("\t", "\\t")
    return s


def main():
    merged = {}  # 16-hex-char code -> (ver, intro)
    for suffix in SNAPSHOT_SUFFIXES:
        url = RAW_URL_TEMPLATE.format(suffix=suffix)
        doc = fetch_json(url)
        ver = doc["ver"]
        for entry in doc["data"]["device_hms"]["en"]:
            code = entry["ecode"].upper()
            intro = entry["intro"].strip()
            if not intro or len(code) != 16:
                continue
            if code not in merged or ver > merged[code][0]:
                merged[code] = (ver, intro)

    rows = []
    for code, (_ver, intro) in merged.items():
        hi = int(code[:8], 16)
        lo = int(code[8:], 16)
        rows.append((hi, lo, clean_text(intro)))
    rows.sort(key=lambda r: (r[0], r[1]))

    n = len(rows)
    today = datetime.date.today().isoformat()

    lines = []
    lines.append("// ---------------------------------------------------------------------")
    lines.append("// HmsCodes.h -- auto-generated, do not edit by hand.")
    lines.append("// ---------------------------------------------------------------------")
    lines.append("// Looks up a Bambu Lab HMS error code (the \"attr\"/\"code\" pair reported")
    lines.append("// in the printer's MQTT \"hms\" array) and returns its official English")
    lines.append("// description, instead of just the opaque HMS_xxxx_xxxx_xxxx_xxxx string.")
    lines.append("//")
    lines.append("// Source: OrcaSlicer's Bambu Lab HMS translation files")
    lines.append("// (resources/hms/hms_en_*.json in github.com/OrcaSlicer/OrcaSlicer) --")
    lines.append("// this is the same official code -> description data Bambu's own slicer")
    lines.append("// software (and BambuStudio) ships with, since Bambu Lab's own wiki")
    lines.append("// (wiki.bambulab.com) blocks automated fetches and couldn't be read")
    lines.append("// directly. Merged and de-duplicated across the 7 snapshot files")
    lines.append("// (093, 094, 20P, 22E, 239, 26A, 31B), keeping the newest wording")
    lines.append("// available for each code; these snapshots overlap 90-99% with each")
    lines.append("// other rather than being separate per-printer-model tables, so merging")
    lines.append("// them gives the broadest coverage for any one model, H2S included.")
    lines.append("//")
    lines.append(f"// Regenerate with tools/generate_hms_codes.py. Generated {today}.")
    lines.append(f"// {n} entries.")
    lines.append("// ---------------------------------------------------------------------")
    lines.append("#pragma once")
    lines.append("#include <pgmspace.h>")
    lines.append("#include <Arduino.h>")
    lines.append("")
    lines.append("typedef struct {")
    lines.append("  uint32_t hi;")
    lines.append("  uint32_t lo;")
    lines.append("} HmsCode;")
    lines.append("")

    for i, (_hi, _lo, text) in enumerate(rows):
        lines.append(f'static const char hms_s{i}[] PROGMEM = "{escape_c_string(text)}";')

    lines.append("")
    lines.append("static const HmsCode HMS_CODES[] PROGMEM = {")
    for hi, lo, _text in rows:
        lines.append(f"  {{0x{hi:08X}, 0x{lo:08X}}},")
    lines.append("};")
    lines.append("")
    lines.append("static const char* const HMS_TEXTS[] PROGMEM = {")
    for i in range(n):
        lines.append(f"  hms_s{i},")
    lines.append("};")
    lines.append("")
    lines.append(f"static const uint16_t HMS_CODE_COUNT = {n};")
    lines.append("")
    lines.append("// Binary search; HMS_CODES must stay sorted ascending by (hi, lo).")
    lines.append("inline bool hmsCodeLookup(uint32_t hi, uint32_t lo, String &out) {")
    lines.append("  int lo_i = 0, hi_i = (int)HMS_CODE_COUNT - 1;")
    lines.append("  while (lo_i <= hi_i) {")
    lines.append("    int mid = (lo_i + hi_i) / 2;")
    lines.append("    uint32_t mhi = pgm_read_dword(&HMS_CODES[mid].hi);")
    lines.append("    uint32_t mlo = pgm_read_dword(&HMS_CODES[mid].lo);")
    lines.append("    if (mhi == hi && mlo == lo) {")
    lines.append("      const char* p = (const char*)pgm_read_ptr(&HMS_TEXTS[mid]);")
    lines.append("      out = String((const __FlashStringHelper*)p);")
    lines.append("      return true;")
    lines.append("    }")
    lines.append("    if (mhi < hi || (mhi == hi && mlo < lo)) {")
    lines.append("      lo_i = mid + 1;")
    lines.append("    } else {")
    lines.append("      hi_i = mid - 1;")
    lines.append("    }")
    lines.append("  }")
    lines.append("  return false;")
    lines.append("}")
    lines.append("")

    out = "\n".join(lines)
    for path in OUTPUT_PATHS:
        path.write_text(out, encoding="utf-8", newline="\n")
        print(f"wrote {path} ({len(out.encode('utf-8'))} bytes, {n} entries)")


if __name__ == "__main__":
    main()
