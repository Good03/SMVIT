---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.203404+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "35af67e5-dd20-4554-ae72-de718c044561"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "feasibility study"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Štúdia uskutočniteľnosti"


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
tags: ["sdlc", "feasibility"]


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

# 📊 Feasibility Study

**Technická uskutočniteľnosť.** Displej, 9 animovaných tvárí, servo, vibrácia a DC motor bežia na jednom ESP32-C3 na breadboarde – jadro MDP je overené. Firmvér zaberá 26 % flash a 4 % RAM, takže je rezerva na zvuk a logiku. Riziká: veľkosť dielov vs. kryt kľúčenky, poklesy napätia pri motoroch a malý počet GPIO (rieši 2. ESP32 v podvozku cez ESP-NOW).

**Ekonomická uskutočniteľnosť.** Hlavná objednávka stála 39,40 €. Chýbajúce diely (reproduktor ≈ 1,26 €, 2. servo ≈ 2,50 €, 2. motor ≈ 3,60 €, magnety, vypínač) sú lacné. Najväčší dodatočný náklad bolo náradie (breadboard, spájkovačka). Plán bol ≈ 50 € + náradie; doteraz sme spolu minuli ≈ 100 € (opakované nákupy a náradie). Odpracovaný čas doteraz: 35 h.

**Organizačná uskutočniteľnosť.** Dvaja študenti, popri iných predmetoch a práci. Najväčšie zdržanie spôsobilo čakanie na diely a opakované nákupy. Plán: MDP najprv, rozšírenia (ruka, hlasový asistent, spárované roboty) až po semestri.

---
**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
