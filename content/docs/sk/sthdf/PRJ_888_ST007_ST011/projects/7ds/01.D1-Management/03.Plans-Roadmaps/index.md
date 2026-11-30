---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.274763+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "0cd41b8e-1a6d-45f8-8b66-9a2b20f27377"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "03.Plans Roadmaps"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Roadmapa – MDP a rozšírenia podľa priority"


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
tags: ["7ds", "roadmap"]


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

# Plans & Roadmaps

## Fáza 1 – MDP (tento semester)

| # | Položka MDP | Stav |
|---|---|---|
| 1 | Telo: pásy (A) alebo skákajúca hlava (B) | 🟡 1 DC motor + DRV8833 funguje; voľba A podľa konceptov |
| 2 | Pixelové tváre v slučke | ✅ 9 tvárí |
| 3 | Reakcia na dotyk | 🟡 senzor TTP223 zapojený, logika chýba |
| 4 | Odnímateľná hlava (kľúčenka) | ⏳ |
| 5 | Pohyb hlavy | 🟡 1 servo (otáčanie) hotové; náklon + náhodný algoritmus chýba |
| 6 | Kýchnutie: zvuk + vibrácia + tvár | 🟡 tvár + vibrácia; chýba reproduktor |
| 7 | Batéria a nabíjanie | ⏳ diely sú, čaká na spájkovanie |

## Fáza 2 – rozšírenia (po MDP, v tomto poradí)

1. Zdvíhateľná ruka (1 servo).
2. Autonómne krátke jazdy po stole.
3. Hlasový asistent cez pripojený počítač.
4. Spárované roboty (komunikácia na diaľku).

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../../index.md)
