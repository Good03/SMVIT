---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T19:35:03.014767+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "7f304c0e-b770-4e6f-ae96-6c048c7ac196"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "project outcomes"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Project Outcomes – stav a výstupy Pocket Robot Buddy"


# 👥 AUTHORSHIP ------------------------------------------------------

# Hlavný autor – z globálneho configu
author: "Koliasnikov Nikita"

# Zoznam autorov – generuje skript
authors:
  - "Koliasnikov Nikita"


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
tags: ["sthdf", "outcomes", "robotics"]


# 🌍 LOCALIZATION -----------------------------------------------------

# Jazyk dokumentu – doplní skript podľa štruktúry
locale: "sk"


# 🕒 LIFECYCLE --------------------------------------------------------

# Dátum vytvorenia – generuje skript
created: "2026-11-27 20:35"

# Dátum poslednej úpravy – dopĺňa človek
modified: "2026-11-28 01:11"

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

<!-- SDLC_INSTANCE_ID: ST-007-KoliasnikovNikita -->

# 📦 Project Outcomes

## 🔖 Stav projektu (28. 11. 2026)
- **Funguje:** OLED displej, 9 animovaných tvárí, otáčanie hlavy (servo), vibrácia, DC motor cez DRV8833.
- **Rozpracované:** reakcia na dotyk (senzor zapojený), 3D model v Blenderi.
- **Chýba:** zvuk, batéria, 2. servo, 2. motor, odnímateľná hlava, spájkovanie.

## 🧩 Výstupy podľa SDLC / V-modelu
1. Business požiadavky → [01 Requirements](../../../PRJ_888_ST007_ST011/projects/sdlc/01-Requirements/index.md)
2. Top Level Architecture → [Architecture diagram](../../../PRJ_888_ST007_ST011/projects/sdlc/03-Design/architecture-diagram.md)
3. Solution Architecture → [Data model](../../../PRJ_888_ST007_ST011/projects/sdlc/03-Design/data-model.md)
4. Analysis → [02 Analysis](../../../PRJ_888_ST007_ST011/projects/sdlc/02-Analysis/index.md)
5. Design → [UI mockups](../../../PRJ_888_ST007_ST011/projects/sdlc/03-Design/ui-mockups.md)
6. Implementation → [04 Implementation](../../../PRJ_888_ST007_ST011/projects/sdlc/04-Implementation/index.md)
7. Verification & Testing → [05 Testing](../../../PRJ_888_ST007_ST011/projects/sdlc/05-Testing/index.md)
8. Operation → [06 Deployment](../../../PRJ_888_ST007_ST011/projects/sdlc/06-Deployment/index.md), [User guide](../../../PRJ_888_ST007_ST011/projects/sdlc/08-Documentation/user-guide.md)

## 🏆 Finálny produkt
- Kód: [github.com/Good03/SMVIT/tree/main/app](https://github.com/Good03/SMVIT/tree/main/app)
- Demo video: doplň
- Fotky:

![Tváre](../../../PRJ_888_ST007_ST011/img/2026-11-02_faces-first-run.jpg)

| Servo (hlava) | Vibrácia, dotyk, motor |
|---|---|
| ![Servo](../../../PRJ_888_ST007_ST011/img/2026-11-09_servo-wiring.jpg) | ![Motor](../../../PRJ_888_ST007_ST011/img/2026-11-02_breadboard-full-motor.jpg) |
| **Skica** | **3D model (Blender)** |
| ![Skica](../../../PRJ_888_ST007_ST011/img/2026-11-09_sketch-body-dimensions.jpg) | ![Blender](../../../PRJ_888_ST007_ST011/img/2026-11-28_blender-model-exploded.jpg) |

Všetky fotky: [Galéria](../../../PRJ_888_ST007_ST011/gallery/index.md)

## 🧭 Porovnanie s Project Summary

| Plánované (Summary / MDP) | Dodané | Stav |
|---|---|---|
| Telo na pásoch | 1 DC motor + DRV8833 na breadboarde | 🟡 |
| Pixelové tváre | 9 animovaných tvárí | ✅ |
| Reakcia na dotyk | Senzor zapojený | 🟡 |
| Odnímateľná hlava | – | ⏳ |
| Pohyb hlavy (2 osi, náhodne) | 1 os, podľa tváre | 🟡 |
| Kýchnutie (zvuk + vibrácia + tvár) | Tvár + vibrácia | 🟡 |
| Batéria | Diely sú, nezapojené | ⏳ |
| Hardvér ≤ 50 € | ≈ 100 € spolu (diely + náradie, opakované nákupy) | 🟡 prekročené |

---

## Navigácia
- [↩️ Späť](../index.md)
