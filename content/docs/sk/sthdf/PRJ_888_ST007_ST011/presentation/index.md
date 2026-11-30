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
guid: "92397f98-00be-4975-8146-3339fb364d41"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "Prezentácia stavu – týždeň 12"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Prezentácia stavu projektu Pocket Robot Buddy – týždeň 12"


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
tags: ["presentation", "robotics", "status"]


# 🌍 LOCALIZATION -----------------------------------------------------

# Jazyk dokumentu – doplní skript podľa štruktúry
locale: "sk"


# 🕒 LIFECYCLE --------------------------------------------------------

# Dátum vytvorenia – generuje skript
created: "2026-11-28 01:11"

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

# 🎤 Pocket Robot Buddy – kde sme (týždeň 12)

**Tím:** Koliasnikov Nikita (ST007) · Prykhodko Mykyta (ST011) · **Projekt:** `PRJ_888_ST007_ST011`

**Dĺžka:** 7 min + 3 min Q&A · Všetko sme robili spolu; **rečník** pri slajde je len rozdelenie hovorenia.

---

## Slajd 1 – Čo staviame (0:30, NKOL)

Miniatúrny robot-kamarát na kľúčenku.
- Pixelové tváre na malom OLED displeji.
- Hlava sa otáča, robot kýcha (vibrácia + zvuk).
- Malý pásový podvozok; hlava sa odpojí a ide na kľúče.

Cieľ semestra = **MDP** (7 položiek). Plná vízia (ruka, hlasový asistent, spárované roboty) až potom.

![Koncept v4](../img/concept-v4.jpg)

---

## Slajd 2 – Cesta doteraz (1:00, NKOL)

| Týždeň | Čo sme urobili |
|---|---|
| 1–2 | Brainstorming, repozitáre |
| 3 | Konečný návrh a schválenie, vízia `myProjectVision.md` |
| 4 | Scope: MDP vs. plný produkt |
| 5 | Objednávka dielov (39,40 €) |
| 6 | Návody, 5 iterácií 3D konceptu, prvé zapojenie displeja |
| 7 | Arduino IDE + ESP32, prvý sketch |
| 8 | Displej a 9 tvárí fungujú; vibrácia, dotyk, motor |
| 9 | Ručné skice s rozmermi; servo – otáčanie hlavy |
| 11 | 3D model v Blenderi |

| Naše ručné skice (týždeň 9) | |
|---|---|
| ![Skica – výrazy tváre a diely](../img/2026-11-09_sketch-expressions.jpg) | ![Skica – telo a rozmery](../img/2026-11-09_sketch-body-dimensions.jpg) |
| **Objednávka dielov** | **Diely po vybalení** |
| ![Objednávka](../img/parts-order-techfun.png) | ![Diely](../img/2026-11-09_parts-unboxed.jpg) |

---

## Slajd 3 – Stav MDP (0:45, MPR)

| # | Položka MDP | Stav |
|---|---|---|
| 1 | Telo / pásy | 🟡 motor + driver fungujú, telo v 3D modeli |
| 2 | Pixelové tváre | ✅ 9 animovaných tvárí |
| 3 | Reakcia na dotyk | 🟡 senzor zapojený, logika ďalší krok |
| 4 | Odnímateľná hlava | ⏳ (navrhnutá v Blenderi) |
| 5 | Pohyb hlavy | ✅ otáčanie (servo); náklon ⏳ |
| 6 | Kýchnutie | 🟡 tvár + vibrácia; zvuk ⏳ |
| 7 | Batéria | ⏳ diely máme, čaká na spájkovanie |

**Doteraz:** 35 hodín práce spolu · náklady ≈ 100 € (diely + náradie).

---

## Slajd 4 – Displej a tváre ✅ (1:00, MPR)

- OLED 0.96" (SPI) na ESP32-C3 Super Mini – **bez spájkovania** (header lišta cez otvory displeja).
- 9 tvárí po 5 s: look, chill, curious, vibing, sleepy, unimpressed, recalibrating, **sneeze** (ah… ah… ACHOO + blesk), adventure.
- ~33 snímok/s, firmvér 26 % flash.

| Zapojenie (týždeň 6 → 8) | Tváre bežia (týždeň 8–9) |
|---|---|
| ![Prvé zapojenie OLED](../img/2026-10-20_oled-first-wiring.jpg) | ![Tváre](../img/2026-11-02_faces-first-run.jpg) |
| ![Piny displeja](../img/2026-11-02_oled-pins-closeup.jpg) | ![Nahrávanie z Arduino IDE](../img/2026-11-09_arduino-ide-upload.jpg) |

---

## Slajd 5 – Pohyb hlavy, vibrácia, motor ✅ (1:00, MPR)

- **Hlava:** servo SG90, pin 7, PWM 50 Hz bez knižnice. Každá tvár má vlastný pohyb (rozhliadanie, trhnutie pri ACHOO).
- **Vibrácia:** modul na pine 6 – pri kýchnutí.
- **Motor:** DC motor cez driver DRV8833 (piny 10, 20) – dopredu / dozadu.
- Test všetkých dielov jedným sketchom `robot_test`.

| Servo (hlava, týždeň 9) | Aktuálny stav prototypu: vibrácia, dotyk, motor (k 28. 11.) |
|---|---|
| ![Servo](../img/2026-11-09_servo-wiring.jpg) | ![Breadboard s motorom](../img/2026-11-02_breadboard-full-motor.jpg) |

---

## Slajd 6 – Od konceptu k 3D modelu (1:00, NKOL)

5 konceptov → vybraný **v4**: lyžiarske okuliare = okno displeja, „snežný“ pásový podvozok, karabína.

| v1 | v2 | v3 | v4 ✅ |
|---|---|---|---|
| ![v1](../img/concept-v1.jpg) | ![v2](../img/concept-v2.jpg) | ![v3](../img/concept-v3.jpg) | ![v4](../img/concept-v4.jpg) |

**Blender (prebieha):** zostavený robot, rozložený pohľad s elektronikou vo vnútri (ESP32, servo, batéria) a tlačové platne pre hlavu, podvozok a pásy.

![Blender – zostava a rozložený pohľad](../img/2026-11-28_blender-model-exploded.jpg)

![Blender – tlačové platne](../img/2026-11-28_blender-model-print-plates.jpg)

---

## Slajd 7 – Čo sme sa naučili (0:45, NKOL)

- Nevedeli sme presne, aké diely treba → **viackrát späť do obchodu** → ≈ 100 € namiesto plánovaných 50 €.
- Nemali sme spájkovačku → **museli sme ju kúpiť**; 100 W pištoľ na elektroniku nejde.
- Minulý týždeň sa spájkovačka **pokazila** → čakáme na novú, spájkovanie a batéria sa posúvajú.
- Breadboard = rýchly prototyp, ale zlé kontakty.
- Každý diel najprv otestovať samostatne.

![Prehľad dielov](../img/2026-11-02_parts-overview.jpg)

---

## Slajd 8 – Ďalšie kroky do finálnej prezentácie (0:30, MPR)

1. Hlavný firmvér: dotyk → reakcia, náhodné tváre a pohyby, kýchnutie s vibráciou.
2. Nová spájkovačka → spájkovanie + batéria s vypínačom.
3. Zvuk (reproduktor + MAX98357).
4. Export STL z Blendera → 3D tlač krytu → montáž elektroniky.

---

## Slajd 9 – Live demo (0:30, BOTH)

1. Pred prezentáciou nahrať `robot_faces_servo` → tváre + pohyb hlavy.
2. Ukázať kýchnutie (ACHOO + blesk + trhnutie hlavy).
3. Nahrať `robot_test` → vibrácia, motor dopredu / dozadu.
4. Záloha: [galéria fotiek](../gallery/index.md) + koncept `app/concepts/robot-concept-mdp-v4.html`.

**Otázky?**

---

**Navigation:** [⬆️ Späť na projekt](../index.md) · [📸 Galéria](../gallery/index.md)
