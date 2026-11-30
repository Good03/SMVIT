---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.221562+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "635c54ff-c116-4fd5-ae7a-0105157a3da8"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "04.D4 Design"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "D4 Design – skice, 3D koncepty a model v Blenderi"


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
tags: ["7ds", "design"]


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

# D4 – Design

Postup: ručné skice → 5 iterácií 3D konceptu → model v Blenderi → 3D tlač.

## 1. Ručné skice (týždeň 9)

| Výrazy tváre, zoznam dielov, kľúčenka | Telo, rozmery v mm, varianty podvozku |
|---|---|
| ![Skica – výrazy a diely](../../../img/2026-11-09_sketch-expressions.jpg) | ![Skica – telo a rozmery](../../../img/2026-11-09_sketch-body-dimensions.jpg) |

## 2. 3D koncepty (týždeň 6)

| v1 – prvý model (modrá / biela) | MDP – len rozsah semestra |
|---|---|
| ![v1](../../../img/concept-v1.jpg) | ![MDP](../../../img/concept-mdp.jpg) |
| **v2 – ružová / fialová, mäkké tvary** | **v3 – guľatá hlava, trojuholníkové pásy** |
| ![v2](../../../img/concept-v2.jpg) | ![v3](../../../img/concept-v3.jpg) |

**v4 – vybraný štýl:** lyžiarske okuliare = okno displeja, „snežný“ pásový podvozok, karabína.

![v4](../../../img/concept-v4.jpg)

Interaktívne verzie: `app/concepts/*.html` (otvoriť v prehliadači).

## 3. Model v Blenderi (prebieha)

- Súbor `pocket_robot_buddy.blend`, kolekcia „Printed parts – head“ (držiak batérie, binding, páčka).
- Zostava, rozložený pohľad s elektronikou (ESP32, servo, batéria), tlačové platne pre hlavu, podvozok a pásy.

![Blender – rozložený pohľad](../../../img/2026-11-28_blender-model-exploded.jpg)

![Blender – tlačové platne](../../../img/2026-11-28_blender-model-print-plates.jpg)

Detail: [SDLC 03 – Design](../../sdlc/03-Design/index.md) · Všetky obrázky: [Galéria](../../../gallery/index.md)

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../index.md)
