---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.051678+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript
id: "PRJ_888_ST007_ST011"

# Unikátne UUID – generuje skript
guid: "0ccc23be-945d-41e1-a933-7ec33397ac43"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "Galéria – fotodokumentácia"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Fotodokumentácia projektu Pocket Robot Buddy po týždňoch"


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
tags: ["gallery", "robotics", "evidence"]


# 🌍 LOCALIZATION -----------------------------------------------------

# Jazyk dokumentu – doplní skript podľa štruktúry
locale: "sk"


# 🕒 LIFECYCLE --------------------------------------------------------

# Dátum vytvorenia – generuje skript
created: "2026-11-28 10:51"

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

# 📸 Galéria – fotodokumentácia projektu

Všetky fotky a obrázky z našej práce po týždňoch. Dátum v názve súboru = týždeň, v ktorom bola fotka urobená.

## Aktuálny stav (k 28. 11. 2026)

![Aktuálny stav prototypu: displej, vibrácia, dotyk, DRV8833 + motor](../img/2026-11-02_breadboard-full-motor.jpg)

![3D model v Blenderi](../img/2026-11-28_blender-model-print-plates.jpg)

## Týždeň 5 (12.–18. 10.) – objednávka dielov

![Objednávka techfun.sk (39,40 €)](../img/parts-order-techfun.png)

## Týždeň 6 (19.–25. 10.) – 3D koncepty (5 iterácií)

| v1 – prvý model | MDP – len rozsah semestra |
|---|---|
| ![Koncept v1](../img/concept-v1.jpg) | ![Koncept MDP](../img/concept-mdp.jpg) |
| **v2 – ružová / fialová** | **v3 – guľatá hlava** |
| ![Koncept v2](../img/concept-v2.jpg) | ![Koncept v3](../img/concept-v3.jpg) |
| **v4 – lyžiarsky štýl (vybraný)** | |
| ![Koncept v4](../img/concept-v4.jpg) | |

## Týždeň 6 (19.–25. 10.) – prvé zapojenie displeja

| Prvé zapojenie ESP32 + OLED | Detail – displej ešte čierny |
|---|---|
| ![Prvé zapojenie](../img/2026-10-20_oled-first-wiring.jpg) | ![Detail](../img/2026-10-20_oled-esp32-closeup.jpg) |
| **Káble zhora** | **ESP32-C3 (zadná strana s pinmi)** |
| ![Zhora](../img/2026-10-20_oled-esp32-topview.jpg) | ![ESP32-C3](../img/esp32-back.jpg) |

## Týždeň 8 (2.–8. 11.) – displej funguje, tváre, vibrácia, dotyk, motor

| Piny displeja cez otvory (oprava čierneho displeja) | Tváre bežia |
|---|---|
| ![Piny](../img/2026-11-02_oled-pins-closeup.jpg) | ![Tváre](../img/2026-11-02_faces-first-run.jpg) |
| **Prehľad modulov** | **Breadboard: vibrácia, dotyk, DRV8833 + motor** |
| ![Moduly](../img/2026-11-02_parts-overview.jpg) | ![Breadboard s motorom](../img/2026-11-02_breadboard-full-motor.jpg) |

## Týždeň 9 (9.–15. 11.) – ručné skice, servo, prezapojenie

| Skica: výrazy tváre, diely, kľúčenka | Skica: telo, rozmery v mm, varianty podvozku |
|---|---|
| ![Skica – výrazy a diely](../img/2026-11-09_sketch-expressions.jpg) | ![Skica – telo a rozmery](../img/2026-11-09_sketch-body-dimensions.jpg) |
| **Servo SG90 (otáčanie hlavy)** | **Nahrávanie z Arduino IDE** |
| ![Servo](../img/2026-11-09_servo-wiring.jpg) | ![Arduino IDE](../img/2026-11-09_arduino-ide-upload.jpg) |
| **Vybalené diely** | **Prezapojenie ESP32 + OLED** |
| ![Diely](../img/2026-11-09_parts-unboxed.jpg) | ![Zapojenie](../img/2026-11-09_oled-wiring-bed.jpg) |
| **ESP32 + OLED zblízka** | **Tváre na stole** |
| ![Zblízka](../img/2026-11-09_oled-esp32-bed.jpg) | ![Tváre na stole](../img/2026-11-09_faces-desk-setup.jpg) |

## Týždeň 11 (23.–29. 11.) – 3D model v Blenderi (prebieha)

![Blender – zostava a rozložený pohľad s elektronikou](../img/2026-11-28_blender-model-exploded.jpg)

![Blender – tlačové platne hlava / podvozok / pásy](../img/2026-11-28_blender-model-print-plates.jpg)

---

**Navigation:** [⬆️ Späť na projekt](../index.md) · [🎤 Prezentácia](../presentation/index.md)
