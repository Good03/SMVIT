---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.310725+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "ce4e268a-08e0-424a-a96e-4ef779074bc1"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "04.Risks"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Register rizík projektu"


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
tags: ["7ds", "risks"]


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

# Risks

Pravdepodobnosť / dopad: N = nízka, S = stredná, V = vysoká.

| # | Riziko | Pravd. | Dopad | Opatrenie | Stav |
|---|---|---|---|---|---|
| RZ1 | Diely sa nezmestia do hlavy (~5,6 × 4,4 × 4,6 cm) | V | V | Merať diely, 3D model v Blenderi pred tlačou; v núdzi väčšia hlava | otvorené |
| RZ2 | Zlé kontakty na breadboarde | V | S | M-F káble priamo na piny modulu; spájkovanie | čiastočne vyriešené |
| RZ3 | Spájkovanie: zlé náradie, pokazená spájkovačka | V | V | Objednať novú spájkovačku s reguláciou teploty; dovtedy prototyp na breadboarde | otvorené – spájkovačka sa pokazila v týždni 11, čakáme na novú |
| RZ4 | Reset ESP32 pri rozbehu motora/serva (pokles napätia) | S | S | Motory na 5V, sledovať reštarty, neskôr kondenzátor | sledujeme |
| RZ5 | Nabíjací modul nabíja 2,4 A, batéria 1000 mAh znesie ~1 A | S | V | Nižšie nastavenie alebo TP4056 (1 A) | otvorené |
| RZ6 | USB a batéria naraz na pin 5V | N | V | Vypínač na batérii, pravidlo v [Principles](../01.Principles/index.md) | otvorené |
| RZ7 | Nedostatok času do finálnej prezentácie | S | V | MDP najprv, rozšírenia vynechať | sledujeme |
| RZ8 | Prekročenie rozpočtu | S | S | Presný zoznam dielov pred nákupom; len lacné moduly, žiadne vlastné PCB | nastalo – ≈ 100 € namiesto 50 € (náradie, opakované nákupy) |

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../../../index.md)
