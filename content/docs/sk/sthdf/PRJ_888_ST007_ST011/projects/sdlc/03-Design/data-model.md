---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.194368+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "726d546c-d4df-4dd6-aaf7-c3cd71188862"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "data model"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Dátový model firmvéru – tváre a stavy"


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
tags: ["sdlc", "data-model"]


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

# 🗃️ Data Model

Robot nemá databázu. „Dáta“ = tabuľka tvárí a stavy firmvéru.

## Tváre (`FACES[]`, 5 s každá)

| # | Funkcia | Výraz | Cieľ hlavy (°) |
|---|---|---|---|
| 1 | `faceLook` | Oči sa pozerajú doľava / doprava, žmurkanie | 90 ± 35 (sínus) |
| 2 | `faceChill` | Privreté oči, úškrn | 90 ± 10 |
| 3 | `faceCurious` | Jedno oko privreté, obočie hore | 115 ± 5 |
| 4 | `faceVibing` | Zavreté šťastné oči, ekvalizér | 90 ± 12 (rýchlo) |
| 5 | `faceSleepy` | Ťažké viečka, „z Z“, stlmený displej | 90 |
| 6 | `faceUnimpressed` | Rovné viečka, po 2,5 s pozrie preč | 90 → 130 |
| 7 | `faceRecal` | Trasúce sa X oči, loading bar | 70 / 110 každých 150 ms |
| 8 | `faceSneeze` | „ah… ah-ah… ACHOO“, blesk displeja | 65 pri ACHOO |
| 9 | `faceAdventure` | Sústredené oči, hory (režim kľúčenky) | 90 |

## Stavy hlavného firmvéru (plán)

| Stav | Vstup | Výstup |
|---|---|---|
| IDLE | časovač 2–6 s | náhodná tvár + náhodný uhol hlavy |
| TOUCHED | dotyk (GPIO5 = HIGH) | reakčná tvár + krátke zatrasenie hlavou |
| SNEEZE | náhodne každých pár minút | tvár 8 + vibrácia pri 2,4 s + zvuk |
| SLEEPY | dlho bez dotyku | tvár 5, stlmený displej |

## Konštanty

`FACE_TIME = 5000` ms · `EYE_L = 38`, `EYE_R = 90`, `EYE_Y = 32` · plynulosť hlavy: `headPos += (headTarget - headPos) * 0.25`.

---
**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
