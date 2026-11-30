---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.292561+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "cfcbeba3-6de6-4ccd-86f5-cef8aa4ff981"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "05.WorkActivitiesEvidence"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Work log tímu po týždňoch semestra"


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
tags: ["7ds", "worklog"]


# 🌍 LOCALIZATION -----------------------------------------------------

# Jazyk dokumentu – doplní skript podľa štruktúry
locale: "sk"


# 🕒 LIFECYCLE --------------------------------------------------------

# Dátum vytvorenia – generuje skript
created: "2026-11-27 21:15"

# Dátum poslednej úpravy – dopĺňa človek
modified: "2026-11-30 15:21"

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

# Work Activities Evidence

- Týždeň 1 = pondelok 14. 9. 2026 (prvý commit `6d258ee`).
- **Kto:** všetko sme robili spolu – BOTH = Koliasnikov Nikita (ST007) + Prykhodko Mykyta (ST011).
- **Spolu doteraz (týždne 1–11):** 35 hodín práce tímu, náklady ≈ 100 € (diely + náradie).
- **Fotky:** dátum v názve = týždeň, v ktorom bola fotka urobená. Fotky sme ukladali z messengera až 27. 11., preto pôvodné súbory mali tento dátum.

| Týždeň | Kto | Čo | Dôkaz |
|---|---|---|---|
| 1–2 (14. 9.) | BOTH | Brainstorming tém, vytvorenie repozitárov | commit `6d258ee` (14. 9.) |
| 2 (21. 9.) | BOTH | Prvý návrh vízie projektu | `myProjectVision.md` (created 21. 9.) |
| 3 (28. 9.) | BOTH | Konečný návrh, odsúhlasenie, krátka prezentácia projektu | [Vízia](../../02.D2-Motivation/02.ProjectVision/index.md) |
| 4 (5. 10.) | BOTH | Definícia scope: MDP vs. plný produkt, úpravy vízie | [Roadmap](../03.Plans-Roadmaps/index.md), commit `9b02672` |
| 5 (12. 10.) | BOTH | Objednávka dielov z techfun.sk (39,40 €) | [objednávka](../../../../img/parts-order-techfun.png) |
| 6 (19. 10.) | BOTH | Návody: Instructables „DIY ESP32 Desktop Companion Robot“, YouTube; 3D koncepty v1, MDP, v2, v3, v4 | [Resources](../../03.D3-Analysis/01.Resources/index.md), `app/concepts/` |
| 6 (19. 10.) | BOTH | Prvé zapojenie ESP32-C3 + OLED (SPI) na breadboarde – displej ešte čierny | 3 fotky `2026-10-20_*` |
| 7 (26. 10.) | BOTH | Arduino IDE 2.3.10 + esp32 core 3.3.12, prvý upload, prvý sketch tvárí | [Setup](../../../sdlc/04-Implementation/setup-instructions.md) |
| 8 (2. 11.) | BOTH | Displej funguje (piny pritlačené cez otvory displeja), 9 animovaných tvárí `robot_faces` | fotky `2026-11-02_*` |
| 8 (2. 11.) | BOTH | Vibračný modul, dotyk TTP223, DRV8833 + DC motor na breadboarde | [foto](../../../../img/2026-11-02_breadboard-full-motor.jpg) |
| 9 (9. 11.) | BOTH | Ručné skice: výrazy tváre, tvar, rozmery v mm / cm | [skica 1](../../../../img/2026-11-09_sketch-expressions.jpg), [skica 2](../../../../img/2026-11-09_sketch-body-dimensions.jpg) |
| 9 (9. 11.) | BOTH | Servo SG90 – otáčanie hlavy podľa tváre (`robot_faces_servo`) | [foto](../../../../img/2026-11-09_servo-wiring.jpg) |
| 9 (9. 11.) | BOTH | Vybalené ďalšie diely, prezapojenie, tváre na stole | fotky `2026-11-09_*` |
| 6–11 (priebežne) | BOTH | Opakované nákupy chýbajúcich dielov a náradia (breadboard, spájkovačka); 100 W spájkovacia pištoľ bola nevhodná | [Lessons learned](../../07.D7-LessonLearned/02.BadPractice/index.md) |
| 11 (23. 11.) | BOTH | Spájkovačka sa pokazila – museli sme počkať, kým sme mohli objednať novú; spájkovanie a batéria sa posúvajú | [Troubleshooting](../../07.D7-LessonLearned/07.TroubleShooting/index.md) |
| 11 (23. 11.) | BOTH | 3D model v Blenderi: zostava, rozložený pohľad s elektronikou, tlačové platne (prebieha) | [screenshot 1](../../../../img/2026-11-28_blender-model-exploded.jpg), [screenshot 2](../../../../img/2026-11-28_blender-model-print-plates.jpg) |
| 11 (23. 11.) | BOTH | Oprava buildu šablóny, tímový priečinok, dokumentácia 7Ds / SDLC / Q12, KNIFE | tento repozitár |

## 📸 Fotodokumentácia po týždňoch

### Týždeň 5 – objednávka dielov

![Objednávka](../../../../img/parts-order-techfun.png)

### Týždeň 6 (19.–25. 10.) – 3D koncepty a prvé zapojenie displeja

| Koncept v1 | Koncept v4 (vybraný) |
|---|---|
| ![v1](../../../../img/concept-v1.jpg) | ![v4](../../../../img/concept-v4.jpg) |
| **Prvé zapojenie ESP32 + OLED** | **Detail – displej ešte čierny** |
| ![OLED](../../../../img/2026-10-20_oled-first-wiring.jpg) | ![Detail](../../../../img/2026-10-20_oled-esp32-closeup.jpg) |

### Týždeň 8 (2.–8. 11.) – tváre, vibrácia, dotyk, motor

| Piny displeja cez otvory | Tváre bežia |
|---|---|
| ![Piny](../../../../img/2026-11-02_oled-pins-closeup.jpg) | ![Tváre](../../../../img/2026-11-02_faces-first-run.jpg) |
| **Prehľad modulov** | **Breadboard: vibrácia, dotyk, DRV8833 + motor** |
| ![Moduly](../../../../img/2026-11-02_parts-overview.jpg) | ![Motor](../../../../img/2026-11-02_breadboard-full-motor.jpg) |

### Týždeň 9 (9.–15. 11.) – skice a servo

| Skica: výrazy a diely | Skica: telo a rozmery |
|---|---|
| ![Skica 1](../../../../img/2026-11-09_sketch-expressions.jpg) | ![Skica 2](../../../../img/2026-11-09_sketch-body-dimensions.jpg) |
| **Servo SG90 (hlava)** | **Nahrávanie z Arduino IDE** |
| ![Servo](../../../../img/2026-11-09_servo-wiring.jpg) | ![IDE](../../../../img/2026-11-09_arduino-ide-upload.jpg) |

### Týždeň 11 (23.–29. 11.) – Blender

| Rozložený pohľad | Tlačové platne |
|---|---|
| ![Blender 1](../../../../img/2026-11-28_blender-model-exploded.jpg) | ![Blender 2](../../../../img/2026-11-28_blender-model-print-plates.jpg) |

Všetky fotky: [Galéria](../../../../gallery/index.md)

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../../index.md)
