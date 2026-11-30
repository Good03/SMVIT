---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.248543+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "7ec917df-3ea6-4432-b678-7545dd4e4d9d"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "02.BadPractice"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Čo nám nefungovalo"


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
tags: ["7ds", "lessons-learned"]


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

# Bad Practice

- **Nevedeli sme presne, aké diely potrebujeme.** Do obchodu sme sa vracali niekoľkokrát (breadboard, ďalšie diely).
- **Nemali sme spájkovačku.** Museli sme ju dokúpiť.
- **Spájkovačka sa pokazila (týždeň 11).** Museli sme počkať, kým sme mohli objednať novú – spájkovanie a batéria sa posunuli.
- **Nevhodné náradie:** 100 W spájkovacia pištoľ (230 V) je na piny 2,54 mm príliš hrubá.
- **Inštalatérska pasta (Rothenberger)** – obsahuje chlorid zinočnatý, koroduje elektroniku. Na elektroniku nikdy.
- **Neuložený sketch** – Arduino IDE ho po reštarte „stratilo“ (bol v dočasnom priečinku).
- **Zlé kontakty na breadboarde** – vibračný modul najprv nefungoval.
- **Diely zo zoznamu vízie ≠ kúpené diely** (I2C vs. SPI OLED, 3.7 g servo vs. SG90) – treba aktualizovať návrh hneď po nákupe.

| Diely z prvej objednávky – nestačili | Breadboard sme dokupovali |
|---|---|
| ![Diely](../../../../img/2026-11-09_parts-unboxed.jpg) | ![Breadboard](../../../../img/2026-11-09_oled-wiring-bed.jpg) |

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../../index.md)
