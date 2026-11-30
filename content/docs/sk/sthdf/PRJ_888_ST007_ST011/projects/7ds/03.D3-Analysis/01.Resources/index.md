---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.269391+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "30efa559-d235-4ae4-bcd3-9595648d2df8"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "01.Resources"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Diely, náradie, softvér a návody projektu"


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
tags: ["7ds", "resources", "bom"]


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

# Resources

## Objednávka techfun.sk (týždeň 5)

| Diel | Ks | Cena |
|---|---|---|
| ESP32-C3 Super Mini (Wi-Fi + BLE) | 1 | 5,90 € |
| OLED 0.96" 128×64, 7 pinov (SPI, SSD1306) | 1 | 3,95 € |
| Dotykový senzor TTP223 | 1 | 0,30 € |
| Servo SG90 | 1 | 2,50 € |
| Vibračný modul 3–5 V | 1 | 1,20 € |
| I2S zosilňovač MAX98357 3 W | 1 | 4,95 € |
| DC motorček s prevodovkou 3–6 V | 1 | 3,60 € |
| Driver motorov DRV8833 (dual H-bridge) | 2 | 3,20 € |
| Li-Pol batéria 523450, 1000 mAh, s ochranou | 1 | 3,95 € |
| Nabíjací modul (power bank, USB-C) | 1 | 2,30 € |
| Step-up menič MT3608 (USB-C) | 1 | 0,95 € |
| Káble 40 ks F-F, M-F, M-M | 3 | 6,60 € |
| **Spolu** | | **39,40 €** |

![Objednávka](../../../../img/parts-order-techfun.png)

![Diely po vybalení](../../../../img/2026-11-09_parts-unboxed.jpg)

## Dokúpené neskôr

| Diel | Prečo | Cena |
|---|---|---|
| Breadboard + header lišty | Prototyp bez spájkovania | v súčte nižšie |
| Spájkovačka s tenkým hrotom + cín s kolofóniou | 100 W pištoľ bola nevhodná; kúpená spájkovačka sa v týždni 11 pokazila → objednávame novú | v súčte nižšie |
| Ďalšie diely z opakovaných nákupov | Nepresný prvý výber | v súčte nižšie |
| **Dokúpené spolu** | | **≈ 60 €** |

**Celkové náklady projektu doteraz: ≈ 100 €** (39,40 € hlavná objednávka + ≈ 60 € dokúpené diely a náradie).

## Ešte chýba

Reproduktor 8 Ω (20×30 mm, 1 W), 2. servo (náklon), 2. DC motor, magnety + pogo piny, vypínač, kryt (3D tlač), krúžok + karabína.

## Softvér

Arduino IDE 2.3.10, esp32 by Espressif 3.3.12, Adafruit SSD1306 2.5.17 (+ GFX, BusIO), Blender (3D model), Docusaurus 3.9.2 (dokumentácia).

## Návody

- [Instructables – DIY ESP32 Desktop Companion Robot](https://www.instructables.com/DIY-ESP32-Desktop-Companion-Robot-/)
- [YouTube – inšpirácia pre stavbu](https://www.youtube.com/watch?v=DZxC5BGkKT8)

![Diely](../../../../img/2026-11-02_parts-overview.jpg)

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../../index.md)
