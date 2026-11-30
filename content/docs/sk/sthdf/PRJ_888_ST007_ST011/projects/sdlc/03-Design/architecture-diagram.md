---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.197239+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "f703ab25-2100-4e45-bb34-fe889b95147e"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "architecture diagram"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Architektúra robota a zapojenie"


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
tags: ["sdlc", "architecture"]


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

# 🧩 Architecture Diagram

## Aktuálny prototyp (1 doska, breadboard)

```text
                    ┌──────────────────────────┐
 TTP223 dotyk ─────►│ GPIO5                    │
                    │                          │──► GPIO0-4 (SPI) ─► OLED 128×64 (tváre)
 USB-C 5V ─────────►│   ESP32-C3 Super Mini    │──► GPIO7 (PWM 50 Hz) ─► Servo SG90 (hlava)
                    │                          │──► GPIO6 ─► Vibračný modul
                    │                          │──► GPIO10, GPIO20 ─► DRV8833 ─► DC motor
                    └──────────────────────────┘
 Napájanie: 3.3 V → OLED, dotyk, DRV8833 EEP · 5 V → servo, vibrácia, DRV8833 VCC
```

## Cieľový MDP (hlava + odnímateľný podvozok)

```text
 ┌──────────── HLAVA (kľúčenka) ────────────┐        ┌────────── PODVOZOK ──────────┐
 │ ESP32-C3 #1                              │ ESP-NOW│ ESP32-C3 #2                   │
 │ OLED · dotyk · vibrácia · 2× servo       │◄──────►│ DRV8833 · 2× DC motor (pásy)  │
 │ MAX98357 + reproduktor · LiPo 1000 mAh   │        │ vlastná LiPo                  │
 └──────────────────────────────────────────┘        └───────────────────────────────┘
        mechanický spoj: klik držiak + magnety (žiadne signálové káble)
```

## Zapojenie (aktuálne)

| Diel | Pin dielu → pin ESP32 |
|---|---|
| OLED SSD1306 SPI | GND→G, VCC→3.3, D0→4, D1→3, RES→2, DC→1, CS→0 |
| Dotyk TTP223 | I/O→5, VCC→3.3 (nikdy 5V), GND→G |
| Vibračný modul | IN→6, VCC→5V, GND→G |
| Servo SG90 | žltý→7, oranžový (stred)→5V, hnedý→G |
| DRV8833 | IN1→10, IN2→20, VCC→5V, GND→G, EEP→3.3, OUT1/OUT2→motor |

![Pinout ESP32-C3](../../../img/esp32-back.jpg)

## Rozmiestnenie dielov v 3D modeli (Blender)

![Blender – elektronika v hlave a podvozku](../../../img/2026-11-28_blender-model-exploded.jpg)

---
**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
