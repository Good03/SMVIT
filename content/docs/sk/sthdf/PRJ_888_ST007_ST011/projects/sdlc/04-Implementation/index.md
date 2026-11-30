---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.162614+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "f6a6c64e-4a1b-4b22-ad37-5b2adc257fe1"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "04 Implementation"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Implementácia – čo je postavené a ako"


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
tags: ["sdlc", "implementation"]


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

# 04 Implementation

| Časť | Stav | Firmvér |
|---|---|---|
| OLED displej (SPI) | ✅ funguje bez spájkovania | `robot_faces` |
| 9 animovaných tvárí | ✅ | `robot_faces` |
| Pohyb hlavy (servo SG90, otáčanie) | ✅ hlava sa otáča podľa tváre | `robot_faces_servo` |
| Vibrácia | ✅ | `robot_test` |
| DC motor + DRV8833 | ✅ dopredu / dozadu | `robot_test` |
| Dotyk TTP223 | 🟡 zapojený, reakcia ešte nie je v hlavnom firmvéri | `robot_test` |
| 3D model (Blender) | 🟡 prebieha | – |
| Zvuk, batéria, 2. servo, 2. motor | ⏳ | – |

## Displej

![Prvé zapojenie OLED](../../../img/2026-10-20_oled-first-wiring.jpg)

![Detail pinov OLED](../../../img/2026-11-02_oled-pins-closeup.jpg)

## Tváre

![Tváre bežia](../../../img/2026-11-02_faces-first-run.jpg)

![Nahrávanie z Arduino IDE](../../../img/2026-11-09_arduino-ide-upload.jpg)

## Hlava (servo)

![Zapojenie serva](../../../img/2026-11-09_servo-wiring.jpg)

## Vibrácia, dotyk, motor

![Celý breadboard s motorom](../../../img/2026-11-02_breadboard-full-motor.jpg)

## Galéria (ďalšie fotky z prototypovania)

| | |
|---|---|
| ![Diely po vybalení](../../../img/2026-11-09_parts-unboxed.jpg) | ![Prvé zapojenie](../../../img/2026-11-09_oled-wiring-bed.jpg) |
| ![OLED a ESP32](../../../img/2026-11-09_oled-esp32-bed.jpg) | ![Detail ESP32 + OLED](../../../img/2026-10-20_oled-esp32-closeup.jpg) |
| ![Pohľad zhora](../../../img/2026-10-20_oled-esp32-topview.jpg) | ![Tváre na stole](../../../img/2026-11-09_faces-desk-setup.jpg) |
| ![ESP32-C3 predná strana](../../../img/esp32-front.jpg) | ![Prehľad dielov](../../../img/2026-11-02_parts-overview.jpg) |

- [Code structure](./code-structure.md) · [Setup instructions](./setup-instructions.md) · [Used technologies](./used-technologies.md)
- Kód: [github.com/Good03/SMVIT/tree/main/app](https://github.com/Good03/SMVIT/tree/main/app)

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../index.md)
