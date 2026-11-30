---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.297849+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "94f43eaa-e139-438d-8d10-56a03fab6474"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "01.Goals Expectation"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Merateľné ciele projektu Pocket Robot Buddy a ich stav"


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
tags: ["7ds", "goals", "robotics"]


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

# Goals & Expectations

## Ciele (stav k 28. 11. 2026)

| # | Cieľ | Merateľné kritérium | Stav |
|---|---|---|---|
| G1 | Funkčný prototyp MDP | ≥ 5 zo 7 položiek MDP funguje na hardvéri do finálnej prezentácie | 🟡 hotové: tváre, pohyb hlavy (1 servo), vibrácia, motor; chýba: dotyková reakcia, batéria, odnímateľná hlava |
| G2 | Rozpočet | Hardvér MDP ≤ 50 € | 🟡 doteraz spolu ≈ 100 € (hlavná objednávka 39,40 € + opakované nákupy dielov a náradie) |
| G3 | 3D model krytu | Model hlavy a podvozku v Blenderi podľa konceptu v4, pripravený na 3D tlač | 🟡 prebieha |
| G4 | Zdieľané znalosti | ≥ 1 KNIFE na študenta | 🟡 2 KNIFE napísané, čakajú na ID od vyučujúceho |
| G5 | Systematická práca | Work log každý týždeň, SDLC fázy 01–09 zdokumentované | 🟡 zdokumentované; work log sa dopĺňa |

## Očakávania

- **Tím:** prejsť celý cyklus fyzického produktu (nápad → elektronika → firmvér → 3D kryt → demo).
- **Vyučujúci:** systematická práca, KNIFE príspevky, pokrytie SDLC.
- **Spolužiaci:** znovupoužiteľné návody (zapojenie ESP32-C3, OLED, servo, motor bez spájkovania).

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../../index.md)
