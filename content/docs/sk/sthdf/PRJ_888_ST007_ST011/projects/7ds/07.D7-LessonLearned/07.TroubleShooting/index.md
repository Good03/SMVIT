---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.261256+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "478d9057-b3e8-429e-ac43-2472eb9959ea"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "07.TroubleShooting"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Problémy a ich riešenia"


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
tags: ["7ds", "troubleshooting"]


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

# Troubleshooting

| Problém | Príčina | Riešenie |
|---|---|---|
| „Failed uploading: no upload port provided“ | Nevybraný port | Tools → Port → `/dev/cu.usbmodem…`; dátový USB-C kábel; download mód |
| Čierny displej | Piny sa nedotýkali otvorov displeja | Header lištu zatlačiť cez otvory; VCC na 3.3; skontrolovať D0 / D1 |
| Chyba kompilácie pri `RX`, `TX` | Makrá v `pins_arduino.h` | Premenovať na `EYE_L`, `EYE_R`, `EYE_Y` |
| Sketch zmizol po reštarte IDE | Neuložený sketch v `$TMPDIR/.arduinoIDE-unsaved…` | Nájsť v dočasnom priečinku; vždy *Save As* |
| Vibračný modul nevibruje | Zlý kontakt na breadboarde | M-F káble priamo na piny modulu; spájkovať |
| Cín sa neroztopí na drôte | 100 W pištoľ, zlá technika | Spájkovačka s reguláciou teploty; ohriať pin aj plôšku naraz |
| ESP32 sa reštartuje pri pohybe motora / serva | Pokles napätia z USB | Napájať z 5V, neskôr kondenzátor / batéria |
| Spájkovačka prestala fungovať (týždeň 11) | Pokazená | Objednať novú; dovtedy všetko na breadboarde |

| Čierny displej → piny pritlačiť cez otvory | Výber portu v Arduino IDE |
|---|---|
| ![OLED piny](../../../../img/2026-11-02_oled-pins-closeup.jpg) | ![Arduino IDE](../../../../img/2026-11-09_arduino-ide-upload.jpg) |

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../../index.md)
