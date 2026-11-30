---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.170597+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "490776ac-9cfd-4b01-a2aa-01deada59c6c"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "01 Requirements"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Požiadavky na MDP robota Pocket Robot Buddy"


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
tags: ["sdlc", "requirements"]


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

# 01 Requirements

Zdroj: [Vízia projektu](../../7ds/02.D2-Motivation/02.ProjectVision/index.md), MDP definované v týždni 4.

| ID | Funkčná požiadavka (MDP) | Akceptačné kritérium | Stav |
|---|---|---|---|
| FR1 | Telo robota (pásy alebo skákajúca hlava) | 1 varianta vyrobená a zostavená | 🟡 motor funguje, telo nie |
| FR2 | Pixelové tváre | Viac výrazov v slučke | ✅ 9 tvárí |
| FR3 | Reakcia na interakciu | Tvár sa zmení po dotyku | 🟡 senzor zapojený |
| FR4 | Odnímateľná hlava | Hlava funguje samostatne ako kľúčenka | ⏳ |
| FR5 | Pohyb hlavy | Hlava sa hýbe vodorovne aj zvislo, náhodne | 🟡 vodorovne podľa tváre |
| FR6 | Kýchnutie | Zvuk + vibrácia + tvár | 🟡 tvár + vibrácia |
| FR7 | Batéria | Beží bez kábla, nabíja sa cez USB-C | ⏳ |

- [User stories](./user-stories.md)
- [Non-functional requirements](./non-functional.md)

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../index.md)
