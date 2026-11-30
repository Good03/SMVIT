---
id: "TODO-DOPLNIT-XXX"
guid: "3ACDSFF7AC12-5sdf4E-s-9E21-7C0B6A1D4F58"
dao: "knife"
title: "Future Project Vision: Pocket Robot Buddy"
author: "Mykyta Prykhodko, Nikita Koliasnikov"
category: "deliverable"
type: "knife"
priority: "normal"
tags: ["vision", "robotics", "embedded", "digital-fabrication", "7ds-d2-motivation"]
slug: "future-project-vision"
created: "2026-09-21"
modified: "2026-09-21"
status: "draft"
rights_holder_content: "Prykhodko Mykyta, Nikita Koliasnikov"
license: "IDK license"
disclaimer: "Use at your own risk. Educational purposes only."
---

# Future Project Vision: Pocket Robot Buddy

> **KNIFE:** Knowledge In Friendly Examples · **Series:** System Thinking in IT & Digital Fabrication (STHDF 2026-2027) · **7Ds area:** D2 Motivation · **Status:** `draft`

*"Pocket Robot Buddy" is a working title of the project.*

## Summary

The project aims to design and build a miniature companion robot that can be carried as a keychain, attached to a carabiner or a belt loop. The robot displays pixel facial expressions on a small display, moves its head, can drive short distances on a desk using a detachable track module, raises a single arm, and performs a sneeze behaviour combining a sound effect with vibration.

The complete vision exceeds the time and resources available within one semester. For this reason, the team commits to a **Minimal Deliverable Product (MDP)**: a battery powered robot with animated pixel faces, randomised head movement, a sneeze behaviour, a reaction to physical interaction, and a detachable track module.

## Purpose and Goals

The primary goal of the project is educational. It allows the team to pass through the full development cycle of a physical product, from concept to a working prototype: electronics design, firmware development, 3D printed enclosure and continuous documentation. This corresponds to both areas of the subject, system thinking and digital fabrication.

The secondary goal is to create a device with practical value for its users. In its basic form, the robot is a desk and personal companion. In its extended form, it provides a channel of nonverbal communication between two people at a distance.

## Full Vision

The complete version of the robot includes the following capabilities:

1. **Facial expressions.** A small LED display shows changing pixel facial expressions.
2. **Head movement.** The head rotates horizontally and vertically, allowing the robot to observe and react to its surroundings.
3. **Autonomous movement.** Wheels or tracks allow the robot to move a few centimeters on a desk during periods of inactivity.
4. **Sneeze behaviour.** A speaker plays a sneeze sound while a vibration motor produces a physical effect.
5. **Arm.** A single joint arm (shoulder only, effectively a static rod) that the robot can raise.
6. **Modularity.** The track module is detachable, so the head can be carried separately as a keychain.
7. **Battery operation.** The robot operates without an external power cable.
8. **Voice assistant.** The robot can act as a voice assistant. Since AI models require significantly more computing resources than a device of this size can provide, this function is available only when the robot is connected to a computer that provides the necessary computing power. In battery mode, the robot operates without voice assistant functionality.
9. **Paired communication.** Two robots can be connected to each other, for example by partners in a long distance relationship. One user speaks to the camera of their robot, movement recognition captures facial expressions and gestures, and the paired robot reproduces them through its display, head and arm.
10. **Scalability.** As a long term idea, the communication channel could be built on Telegram infrastructure (the team would attempt to contact Pavel Durov) to provide coverage for CIS countries and Europe.

## Constraints

The full vision is a large-scale project. The following constraints apply:

* **Time:** the team consists of two developers with other academic and professional priorities, working within one semester.
* **Finances:** the faculty does not fund this subject; all hardware costs are covered by the team.
* **Physical size:** all components must fit into a keychain sized enclosure, which limits battery capacity, computing power and motor size.

To avoid goals that cannot be achieved in the near term, the team defines a Minimal Deliverable Product. If the MDP is completed and time remains, it will be extended with selected features from the full vision.

## Minimal Deliverable Product (Current Semester)

The following scope will be delivered by the end of the semester:

| # | Feature | Acceptance criterion |
|---|---------|----------------------|
| 1 | Body: robot on tracks (option A) or a compact jumping body consisting of the head only (option B) | One option is selected, manufactured and assembled |
| 2 | Pixel face display | Multiple facial expressions are displayed in a loop |
| 3 | Reaction to interaction | The displayed expression changes in response to touch, tapping or shaking (sensor type to be determined: accelerometer, gyroscope or touch sensor) |
| 4 | Detachable track module (option A) | The head can be detached and operates independently as a keychain |
| 5 | Head movement | The head moves horizontally and vertically based on a randomised cyclic algorithm (without a camera) |
| 6 | Sneeze behaviour | The robot periodically plays a sneeze sound accompanied by vibration and facial expression |
| 7 | Battery operation | The robot operates without a cable and can be recharged |

```mermaid
flowchart LR
  S["Sensor (IMU or touch)"] --> M["Microcontroller"]
  T["Random timer"] --> M
  M --> D["Pixel face display"]
  M --> H["Head servos"]
  M --> V["Vibration motor"]
  M --> A["Speaker"]
  M --> W["Track motors"]
  B["LiPo battery"] --> M
```

### Extensions (Subject to Available Time)

Listed in order of priority: the raisable arm, autonomous short movements, voice assistant mode via computer connection, and paired communication between two robots.

## Stakeholders

| Stakeholder | Interest |
|-------------|----------|
| Project team (2 developers) | Gaining experience in embedded development and digital fabrication; delivering a functional prototype |
| Course supervisor | Systematic work, contribution to shared knowledge (KNIFEs), coverage of the full SDLC |
| Classmates | Reusable knowledge: component selection, wiring, firmware and 3D models |
| Potential users | A personal companion device; in the future, a means of remote nonverbal communication |

## Risks and Open Decisions

* **Body concept (tracks or jumping body):** must be decided early, as it determines the mechanical design.
* **Interaction sensor:** an IMU (accelerometer and gyroscope) enables detection of shaking and tapping, while a touch sensor offers a simpler implementation. The decision will follow initial testing.
* **Size versus battery life:** servos and motors consume considerable energy relative to the available battery capacity. Actual consumption will be measured.
* **Budget:** the MDP relies on inexpensive, widely available modules; custom PCBs are excluded from its scope.

## Hardware Components

Prices are approximate estimates based on common online retailers and are subject to change.

### Full Version

| Component | Example part | Purpose |
|-----------|--------------|---------|
| Microcontroller with Wi-Fi/BLE and camera | Seeed XIAO ESP32S3 Sense | Main control unit, wireless connectivity, camera and microphone for paired and voice modes |
| Display | 0.96" OLED SSD1306 (128x64, I2C) | Pixel facial expressions |
| Head servos | 2x micro servo (3.7 g class) | Horizontal and vertical head movement |
| Arm servo | 1x micro servo (2 to 3.7 g class) | Arm movement |
| Drive motors | 2x N20 micro gear motor | Track or wheel drive |
| Motor driver | DRV8833 dual H-bridge | Drive motor control |
| Tracks | Rubber tracks or 3D printed tracks | Movement on a desk |
| Vibration motor | 10 mm coin vibration motor + MOSFET (e.g. AO3400) + diode | Vibration during the sneeze behaviour |
| Speaker and amplifier | 15 to 20 mm 8 Ω speaker + MAX98357A I2S amplifier | Sound effects and voice output |
| Microphone | INMP441 I2S MEMS microphone (or onboard microphone of XIAO Sense) | Voice assistant input |
| Camera | OV2640 (onboard on XIAO Sense) | Movement recognition in paired mode |
| Motion sensor | MPU-6050 or LSM6DS3 IMU | Detection of touch, tapping and shaking |
| Battery (head) | 3.7 V LiPo, 300 to 500 mAh | Independent operation of the head |
| Battery (base) | 3.7 V LiPo, 300 to 500 mAh | Power supply for the drive motors |
| Charging module | USB-C LiPo charger (TP4056 with protection or onboard XIAO charger) | Battery charging |
| Head to base connector | Neodymium magnets + pogo pins | Detachable connection with power and signal transfer |
| Power switch | Mini slide switch | Power control |
| Enclosure | 3D printed PLA/PETG shell | Body, head and arm |
| Attachment | Key ring + carabiner | Carrying the robot on clothing or a bag |
| Computer side (software) | PC running speech recognition and an AI model | Computing resources for voice assistant mode |
| Server side (software) | Messaging backend (long term: Telegram infrastructure) | Communication between paired robots |

### Minimal Deliverable Product

| Component | Example part | Approx. price |
|-----------|--------------|---------------|
| Microcontroller | Seeed XIAO ESP32S3 (or lower cost ESP32-C3 SuperMini) | 4 to 9 € |
| Display | 0.96" OLED SSD1306 I2C | 3 € |
| Interaction sensor | MPU-6050 IMU module (or TTP223 touch sensor) | 1 to 2 € |
| Head servos | 2x micro servo (3.7 g class) | 6 € |
| Vibration | 10 mm coin vibration motor + AO3400 MOSFET + diode | 2 € |
| Sound | 8 Ω miniature speaker + MAX98357A amplifier | 5 € |
| Drive (option A only) | 2x N20 gear motor + DRV8833 driver + tracks | 10 € |
| Battery | 3.7 V LiPo, approx. 400 mAh | 5 € |
| Charging module | TP4056 USB-C module with protection (not required if the XIAO onboard charger is used) | 1 € |
| Detachable connection | Neodymium magnets + pogo pins | 3 € |
| Enclosure | 3D printed shell | filament cost only |
| Miscellaneous | Wires, slide switch, key ring, carabiner, screws | 3 € |
| **Total** | | **approx. 45 to 50 €** |

## Summary

The project starts with a limited but achievable scope and clearly defined acceptance criteria. Knowledge gained during development (wiring, firmware, fabrication, power measurements) will be documented in the form of KNIFEs so that it can be reused by other students. The full vision remains documented in this file and is a reference for further extensions of the product.

## Sources

* STHDF 2026-2027 course site: <https://sthdf-2026.systemthinking.sk/> (vision, principles, 7Ds framework)
* KNIFE template and front matter schema from the class template repository `06-STH-Projects/2026_sthdf_class_template`
* Author and methodology overview: <https://systemthinking.sk/>
