---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.159882+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "5b2b88d6-8a31-44c1-9344-508c29c96196"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "setup instructions"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Inštalácia nástrojov a nahratie firmvéru"


# 👥 AUTHORSHIP ------------------------------------------------------

# Hlavný autor – z globálneho configu
author: "Koliasnikov Nikita, Prykhodko Mykyta"

# Zoznam autorov – generuje skript
authors:
  - "Koliasnikov Nikita"
  - "Prykhodko Mykyta"


# 🗂 CLASSIFICATION ---------------------------------------------------

# Nadradená kategória – môže doplniť používateľ
category: ""

# Typ dokumentu (guide, case, tutorial...) – používateľ (voliteľné)
type: ""

# Priorita (low/medium/high) – voliteľné
priority: ""

# Tagy – odporúča sa 2–6 tagov.
# Typy tagov:
#   - rámce: knife, 7ds, sdlc, q12
#   - účel: tutorial, guide, pattern, case-study
#   - téma: git, backup, ai, communication
#   - úroveň: beginner, intermediate, advanced
tags: ["sdlc", "setup"]


# 🌍 LOCALIZATION -----------------------------------------------------

# Jazyk dokumentu – doplní skript podľa štruktúry
locale: "sk"


# 🕒 LIFECYCLE --------------------------------------------------------

# Dátum vytvorenia – generuje skript
created: "2026-11-27 21:15"

# Dátum poslednej úpravy – dopĺňa človek
modified: "2026-11-28 00:37"

# Stav dokumentu – default "backlog"
status: "inprogress"

# Viditeľnosť – default "public"
privacy: "public"


# ⚖ INTELLECTUAL PROPERTY -------------------------------------------

# Držiteľ práv k obsahu – dopĺňa skript
rights_holder_content: "Roman Kazicka"

# Systémový vlastník práv
rights_holder_system: "CAA / KNIFE / LetItGrow"

# Licencia
license: "CC-BY-NC-SA-4.0"

# Disclaimer
disclaimer: "Use at your own risk. Methods provided as-is; participation is voluntary and context-aware."

# Copyright
copyright: "© 2025 Roman Kazicka"


# 🔗 ORIGIN / PROVENANCE ---------------------------------------------

# Repozitár pôvodu
origin_repo: ""

# URL pôvodného repozitára
origin_repo_url: ""

# Commit pôvodu
origin_commit: ""

# Branch pôvodu
origin_branch: ""

# Systém pôvodu (CAA/KNIFE/STHDF…)
origin_system: "CAA"

# Pôvodný autor
origin_author: "Roman Kazicka"

# Importovaný zdroj
origin_imported_from: ""

# Dátum importu
origin_import_date: ""


# 🧱 RESERVED ---------------------------------------------------------

fm_reserved1: ""
fm_reserved2: ""
---

<!-- SDLC_INSTANCE_ID: PRJ_888_ST007_ST011 -->

# ⚙️ Setup Instructions

## Arduino IDE (macOS)

1. Nainštaluj **Arduino IDE 2.3.10**.
2. Boards Manager → `esp32` → **esp32 by Espressif Systems 3.3.12**.
3. Pripoj dosku **dátovým** USB-C káblom.
4. Tools → Board: **ESP32C3 Dev Module** · Port: `/dev/cu.usbmodem…` · **USB CDC On Boot: Enabled**.
5. Library Manager → **Adafruit SSD1306 2.5.17** → *Install all*.
6. Otvor `app/firmware/robot_faces_servo/robot_faces_servo.ino` → Upload.
7. Výsledok: tváre sa menia každých 5 s, hlava sa otáča.

| Nahrávanie z Arduino IDE | Piny ESP32-C3 (zadná strana) |
|---|---|
| ![Arduino IDE](../../../img/2026-11-09_arduino-ide-upload.jpg) | ![ESP32-C3](../../../img/esp32-back.jpg) |

## Príkazový riadok (voliteľné)

```bash
brew install arduino-cli
arduino-cli core install esp32:esp32@3.3.12 --additional-urls https://espressif.github.io/arduino-esp32/package_esp32_index.json
arduino-cli lib install "Adafruit SSD1306"
FQBN=esp32:esp32:esp32c3:CDCOnBoot=cdc
arduino-cli compile --fqbn $FQBN app/firmware/robot_test
arduino-cli board list
arduino-cli upload --fqbn $FQBN -p /dev/cu.usbmodemXXXX app/firmware/robot_test
arduino-cli monitor -p /dev/cu.usbmodemXXXX -c baudrate=115200
```

Upload zlyhá → download mód: drž BOOT, stlač a pusti RST, pusti BOOT, nahraj znova.

---
**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
