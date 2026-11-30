---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T19:35:03.011932+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "9e9e9311-79f5-4def-8326-946a33c24393"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "project summary"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Project Summary – PRJ_888_ST007_ST011 Pocket Robot Buddy"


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
tags: ["sthdf", "project-summary", "robotics"]


# 🌍 LOCALIZATION -----------------------------------------------------

# Jazyk dokumentu – doplní skript podľa štruktúry
locale: "sk"


# 🕒 LIFECYCLE --------------------------------------------------------

# Dátum vytvorenia – generuje skript
created: "2026-11-27 20:35"

# Dátum poslednej úpravy – dopĺňa človek
modified: "2026-11-28 01:11"

# Stav dokumentu – default "backlog"
status: "done"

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

# 📝 Project Summary

## 🔖 Identifikácia
## 1️⃣ Názov projektu
- **Názov projektu:** `PRJ_888_ST007_ST011` – **Pocket Robot Buddy**
- **Stručný popis:** Miniatúrny robot-kamarát na kľúčenku. Ukazuje pixelové tváre na OLED displeji, otáča hlavou, kýcha (zvuk + vibrácia) a jazdí na malom pásovom podvozku. Hlava sa dá odpojiť a nosiť ako kľúčenka.

| Koncept v4 | 3D model v Blenderi |
|---|---|
| ![Koncept v4](../../../PRJ_888_ST007_ST011/img/concept-v4.jpg) | ![Blender](../../../PRJ_888_ST007_ST011/img/2026-11-28_blender-model-print-plates.jpg) |

## 2️⃣ Členovia tímu

| ST ID | Meno | Rola v tíme | Kompetencie |
|-------|------|-------------|-------------|
| ST007 | Koliasnikov Nikita | Spoluautor – všetko robíme spolu | hardvér, firmvér, 3D dizajn, dokumentácia, plánovanie |
| ST011 | Prykhodko Mykyta | Spoluautor – všetko robíme spolu | hardvér, firmvér, 3D dizajn, dokumentácia, plánovanie |

## 3️⃣ Motivácia tímu
- Chceli sme projekt, ktorý spája IT a digitálnu fabrikáciu: elektronika, firmvér, 3D kryt.
- Robot s „osobnosťou“ nás baví – výsledok je hmatateľný.
- Prejdeme celý vývoj fyzického produktu od nápadu po prototyp.
- Rieši osamelosť pri počítači (kamarát na stôl) a dlhodobo neverbálnu komunikáciu na diaľku.

## 4️⃣ Cieľ a pridaná hodnota projektu
- **Cieľ:** funkčný prototyp MDP (7 položiek) – [vízia](../../../PRJ_888_ST007_ST011/projects/7ds/02.D2-Motivation/02.ProjectVision/index.md).
- **Úspech:** ≥ 5 zo 7 položiek MDP funguje na hardvéri, hardvér ≤ 50 €, 1 KNIFE na študenta.

## 5️⃣ Popis riešenia
- ESP32-C3 Super Mini, OLED 0.96" (SPI), servo SG90, vibračný modul, dotykový senzor TTP223, DC motor + DRV8833, LiPo 1000 mAh.
- Firmvér v Arduino IDE (C++), 3D kryt v Blenderi, 3D tlač.
- Dokumentácia: 7Ds, SDLC, Q12 v tomto repozitári.

## 6️⃣ Projektový plán
- Čas na prácu: doteraz **35 h** spolu (tím, týždne 1–11), ≈ 3 h / týždeň
- Náklady doteraz: **≈ 100 €** (diely + náradie)
- Predpokladaný stav v čase prezentácie: **funkčný prototyp (MDP)**
- Hlavné míľniky:
  - [x] Príprava (vízia, MDP, diely)
  - [ ] Implementácia (prebieha: displej, tváre, servo, vibrácia, motor hotové)
  - [ ] Testovanie
  - [ ] Prezentácia

### 📅 Míľniky a výstupy
- **Do januára dodáme:**
  - [ ] prototyp
  - [ ] prezentáciu
  - [ ] dokumentáciu

Detail: [Plans & Milestones](../../../PRJ_888_ST007_ST011/projects/7ds/01.D1-Management/02.Plans-Milestones/index.md).

## 7️⃣ Zákazník a hodnoty
- Študenti a ľudia pri počítači – kamarát na stôl, ktorý vylepší náladu.
- Páry na diaľku (plná vízia) – neverbálna komunikácia cez spárované roboty.
- Spolužiaci – návody (KNIFE) na zapojenie a firmvér.

## 8️⃣ Očakávané výstupy
- Dokumentácia: 7Ds, SDLC 01–09, Q12, 2× KNIFE, work log.
- Artefakty: prototyp robota, firmvér v `app/firmware/`, 3D koncepty v `app/concepts/`, 3D model krytu.

## 📚 Kontext
- [Instructables – DIY ESP32 Desktop Companion Robot](https://www.instructables.com/DIY-ESP32-Desktop-Companion-Robot-/)
- [YouTube – inšpirácia](https://www.youtube.com/watch?v=DZxC5BGkKT8)

## 🧭 Riziká a závislosti
- Veľkosť dielov vs. kryt kľúčenky; zlé kontakty bez spájkovania; čas.
- Závisí na dodaní dielov a na prístupe k 3D tlačiarni.
- Register rizík: [Risks](../../../PRJ_888_ST007_ST011/projects/7ds/01.D1-Management/04.Decisions/04.Risks/index.md).

## 9️⃣ Reflexia a ďalšie kroky
Naučíme sa embedded vývoj, zapojenie modulov, spájkovanie a 3D modelovanie.
Ďalej: ruka, autonómne jazdy, hlasový asistent, spárované roboty.

---

## Navigácia
- [↩️ Späť](../index.md)
