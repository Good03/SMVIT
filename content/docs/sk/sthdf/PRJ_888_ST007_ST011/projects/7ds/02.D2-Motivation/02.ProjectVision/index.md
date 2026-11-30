---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T20:15:11.271920+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "2a875980-ad37-45f8-b1b7-1baff473e762"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "02.Project Vision"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Vízia projektu Pocket Robot Buddy (týždeň 3–4)"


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
tags: ["7ds", "vision", "robotics"]


# 🌍 LOCALIZATION -----------------------------------------------------

# Jazyk dokumentu – doplní skript podľa štruktúry
locale: "sk"


# 🕒 LIFECYCLE --------------------------------------------------------

# Dátum vytvorenia – generuje skript
created: "2026-11-28 00:37"

# Dátum poslednej úpravy – dopĺňa človek
modified: "2026-11-28 00:37"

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

# Project Vision: Pocket Robot Buddy

> Pôvodný dokument tímu `myProjectVision.md` (vytvorený 21. 9. 2026, prezentovaný v týždni 3, scope MDP doplnený v týždni 4). Ponechaný v angličtine, ako bol napísaný.

*"Pocket Robot Buddy" is a working title of the project.*

## Summary

The project aims to design and build a miniature companion robot that can be carried as a keychain, attached to a carabiner or a belt loop. The robot displays pixel facial expressions on a small display, moves its head, can drive short distances on a desk using a detachable track module, raises a single arm, and performs a sneeze behaviour combining a sound effect with vibration.

The complete vision exceeds the time and resources available within one semester. For this reason, the team commits to a **Minimal Deliverable Product (MDP)**: a battery powered robot with animated pixel faces, randomised head movement, a sneeze behaviour, a reaction to physical interaction, and a detachable track module.

## Purpose and Goals

The primary goal of the project is educational. It allows the team to pass through the full development cycle of a physical product, from concept to a working prototype: electronics design, firmware development, 3D printed enclosure and continuous documentation.

The secondary goal is to create a device with practical value for its users. In its basic form, the robot is a desk and personal companion. In its extended form, it provides a channel of nonverbal communication between two people at a distance.

## Full Vision

1. **Facial expressions.** A small LED display shows changing pixel facial expressions.
2. **Head movement.** The head rotates horizontally and vertically.
3. **Autonomous movement.** Wheels or tracks allow the robot to move a few centimeters on a desk.
4. **Sneeze behaviour.** A speaker plays a sneeze sound while a vibration motor produces a physical effect.
5. **Arm.** A single joint arm that the robot can raise.
6. **Modularity.** The track module is detachable, so the head can be carried separately as a keychain.
7. **Battery operation.** No external power cable.
8. **Voice assistant.** Only when connected to a computer that provides the computing power.
9. **Paired communication.** Two robots reproduce each other's facial expressions and gestures.
10. **Scalability.** Long-term idea: the communication channel built on Telegram infrastructure.

## Constraints

- **Time:** two developers, one semester, other priorities.
- **Finances:** all hardware costs are covered by the team.
- **Physical size:** all components must fit into a keychain sized enclosure.

## Minimal Deliverable Product (Current Semester)

| # | Feature | Acceptance criterion |
|---|---------|----------------------|
| 1 | Body: robot on tracks (option A) or a compact jumping head (option B) | One option is selected, manufactured and assembled |
| 2 | Pixel face display | Multiple facial expressions are displayed in a loop |
| 3 | Reaction to interaction | The expression changes in response to touch, tapping or shaking |
| 4 | Detachable track module (option A) | The head can be detached and operates independently as a keychain |
| 5 | Head movement | The head moves horizontally and vertically based on a randomised cyclic algorithm |
| 6 | Sneeze behaviour | Periodic sneeze sound with vibration and facial expression |
| 7 | Battery operation | Operates without a cable and can be recharged |

```text
Sensor (IMU or touch) ─┐
Random timer ──────────┼─► Microcontroller ─► Display, Head servos, Vibration, Speaker, Track motors
LiPo battery ──────────┘
```

Extensions (subject to available time): the raisable arm, autonomous short movements, voice assistant mode, paired communication.

## Risks and Open Decisions (week 4)

- **Body concept (tracks or jumping body)** determines the mechanical design.
- **Interaction sensor:** IMU vs. touch sensor – decision after testing.
- **Size versus battery life:** servos and motors consume a lot of energy.
- **Budget:** inexpensive modules only, no custom PCBs.

Planned MDP budget: approx. 45 to 50 €.

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../../index.md)
