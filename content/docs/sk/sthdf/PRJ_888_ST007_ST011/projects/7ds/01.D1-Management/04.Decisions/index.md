---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.284439+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "6b836164-a53d-4a8f-8307-e0f05c9ac47f"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "04.Decisions"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Log rozhodnutí projektu"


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
tags: ["7ds", "decisions"]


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

# Decisions

| # | Týždeň | Rozhodnutie | Dôvod |
|---|---|---|---|
| R1 | 3 | Téma: Pocket Robot Buddy | Spája IT aj digitálnu fabrikáciu; oboch nás baví |
| R2 | 4 | Scope = MDP (7 položiek) + plná vízia ako referencia | Čas 1 semester, 2 ľudia, vlastné peniaze |
| R3 | 5 | MCU: ESP32-C3 Super Mini | 5,90 €, Wi-Fi/BLE, veľmi malá doska |
| R4 | 5 | Displej: 0.96" OLED SSD1306, 7-pin SPI | Dostupný v obchode; SPI je rýchle (stojí 5 GPIO namiesto 2) |
| R5 | 5 | Interakcia: dotykový senzor TTP223 namiesto IMU | Jednoduchšie, 0,30 € |
| R6 | 5 | Servo SG90 namiesto 3.7 g mikroserva | Lacné, dostupné; väčšie (riešime v 3D modeli) |
| R7 | 6 | Štýl: koncept v4 (lyžiarske okuliare = okno displeja) | Najvýraznejší a „náš“ dizajn |
| R8 | 6–9 | Prototyp na breadboarde bez spájkovania | Pokus so 100 W spájkovacou pištoľou zlyhal |
| R9 | 9 | Servo cez LEDC PWM bez knižnice | ESP32 core 3.x má `ledcAttach`; menej závislostí |
| R10 | 11 | Plán: hlava a podvozok = 2× ESP32-C3, spojenie ESP-NOW | Cez odnímateľný spoj nevedú signálové káble |

- [Principles](./01.Principles/index.md) · [Rules](./02.Rules/index.md) · [SWOT](./03.SWOT/index.md) · [Risks](./04.Risks/index.md) · [Measures](./05.Measures/index.md)

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../../index.md)
