---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.187504+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "51b73368-8cee-4b1d-94ee-8223ac15eae8"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "ui mockups"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Návrh vzhľadu – výrazy, koncepty, skice, Blender"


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
tags: ["sdlc", "ui"]


# 🌍 LOCALIZATION -----------------------------------------------------

# Jazyk dokumentu – doplní skript podľa štruktúry
locale: "sk"


# 🕒 LIFECYCLE --------------------------------------------------------

# Dátum vytvorenia – generuje skript
created: "2026-11-27 21:15"

# Dátum poslednej úpravy – dopĺňa človek
modified: "2026-11-28 10:51"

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

# 🎨 UI Mockups

## Výrazy tváre (ručná skica → firmvér)

| Skica | Firmvér na displeji |
|---|---|
| ![Skica výrazov](../../../img/2026-11-09_sketch-expressions.jpg) | ![Tváre na displeji](../../../img/2026-11-02_faces-first-run.jpg) |

Skica: happy, sleepy, shocked, sad → vo firmvéri 9 výrazov (pozri [Data model](./data-model.md)).

## Telo a rozmery

![Skica tela](../../../img/2026-11-09_sketch-body-dimensions.jpg)

## 3D koncepty

| v1 | MDP | v2 |
|---|---|---|
| ![v1](../../../img/concept-v1.jpg) | ![MDP](../../../img/concept-mdp.jpg) | ![v2](../../../img/concept-v2.jpg) |
| **v3** | **v4 (aktuálny)** | |
| ![v3](../../../img/concept-v3.jpg) | ![v4](../../../img/concept-v4.jpg) | |

Interaktívne: `app/concepts/robot-concept*.html`.

**v4:** čierne / grafitové telo, limetkové a tyrkysové akcenty. Hlava ≈ 5,6 × 4,4 × 4,6 cm, lyžiarske okuliare = okno displeja. Popruh s motívom hôr, karabína na kľúčenku, „snežný“ pásový podvozok, šírka ≈ 7,6 cm.

## 3D model v Blenderi (prebieha)

![Blender – zostava a rozložený pohľad](../../../img/2026-11-28_blender-model-exploded.jpg)

![Blender – tlačové platne](../../../img/2026-11-28_blender-model-print-plates.jpg)

---
**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
