---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.200014+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "18d80078-6211-4de7-9876-2c95db41f319"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "02 Analysis"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Analýza dielov, alternatív a pin budget"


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
tags: ["sdlc", "analysis"]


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

# 02 Analysis

## Plán z vízie vs. reálne kúpené diely

| Vízia | Reálne | Dopad |
|---|---|---|
| XIAO ESP32S3 alebo ESP32-C3 SuperMini | **ESP32-C3 Super Mini** | 13 použiteľných GPIO, bez kamery |
| I2C OLED (2 piny) | **SPI OLED, 7 pinov** | Zaberá 5 GPIO |
| 3.7 g mikroservá | **SG90** (9 g) | Väčšie (~22 × 12 × 31 mm) – rieši 3D model |
| Vibračný motorček + MOSFET | **Hotový vibračný modul** | Jednoduchšie zapojenie (IN, VCC, GND) |
| IMU MPU-6050 alebo TTP223 | **TTP223** | Len dotyk, bez detekcie zatrasenia |
| LiPo 400 mAh | **LiPo 1000 mAh** | Dlhšia výdrž, väčší objem |

## Pin budget hlavy (ESP32-C3, 13 GPIO)

| GPIO | Teraz | Plán (hlava) |
|---|---|---|
| 0, 1, 2, 3, 4 | OLED (CS, DC, RES, MOSI, SCK) | OLED |
| 5 | Dotyk TTP223 | Dotyk |
| 6 | Vibrácia | Vibrácia |
| 7 | Servo otáčanie | Servo otáčanie |
| 10, 20 | DRV8833 IN1, IN2 | 10 = servo náklon; motory → 2. ESP32 v podvozku |
| 20, 21, 8 alebo 9 | – | I2S zosilňovač MAX98357 |

Piny 2, 8, 9 sú „strapping“ piny – pri štarte ich nič nesmie ťahať na HIGH / LOW.

- [Feasibility study](./feasibility-study.md)

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../index.md)
