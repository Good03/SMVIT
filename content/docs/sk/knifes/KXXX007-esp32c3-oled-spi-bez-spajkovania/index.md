---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-27T23:30:31.649183+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript
id: "KXXX007"

# Unikátne UUID – generuje skript
guid: "211446b3-4e3c-4a2c-8dc2-ddcc1130431c"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "knife"

# Názov zápisu – dopĺňa používateľ
title: "KXXX007 – ESP32-C3 Super Mini a SPI OLED bez spájkovania"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "ESP32-C3 Super Mini + 7-pin SPI OLED: inštalácia, zapojenie bez spájkovania a prvé animované tváre"


# 👥 AUTHORSHIP ------------------------------------------------------

# Hlavný autor – z globálneho configu
author: "Koliasnikov Nikita"

# Zoznam autorov – generuje skript
authors:
  - "Koliasnikov Nikita"


# 🗂 CLASSIFICATION ---------------------------------------------------

# Nadradená kategória – môže doplniť používateľ
category: "IT"

# Typ dokumentu (guide, case, tutorial...) – používateľ (voliteľné)
type: "guide"

# Priorita (low/medium/high) – voliteľné
priority: ""

# Tagy – odporúča sa 2–6 tagov.
# Typy tagov:
#   - rámce: knife, 7ds, sdlc, q12
#   - účel: tutorial, guide, pattern, case-study
#   - téma: git, backup, ai, communication
#   - úroveň: beginner, intermediate, advanced
tags: ["knife", "esp32", "oled", "beginner"]


# 🌍 LOCALIZATION -----------------------------------------------------

# Jazyk dokumentu – doplní skript podľa štruktúry
locale: "sk"


# 🕒 LIFECYCLE --------------------------------------------------------

# Dátum vytvorenia – generuje skript
created: "2026-11-28 00:30"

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

# ESP32-C3 Super Mini a SPI OLED bez spájkovania

## 🎯 Čo rieši (účel, cieľ)

Ako rozbehnúť 0.96" OLED displej (SSD1306, 128×64, **7 pinov – SPI**) na doske **ESP32-C3 Super Mini** bez spájkovačky. Od inštalácie Arduino IDE po animované oči. Zo skúsenosti projektu Pocket Robot Buddy (`PRJ_888_ST007_ST011`).

## 🧩 Ako to rieši (princíp)

- Doska aj displej sa zasunú do breadboardu cez header lišty. Displej leží na lište – jeho otvory sa dotýkajú pinov tlakom.
- Displej komunikuje cez SPI (5 signálov). Knižnica Adafruit SSD1306 kreslí do pamäte, `display.display()` pošle snímku na displej.
- Animácia = každých 30 ms vymazať, nakresliť, odoslať.

## 🧪 Ako to použiť (aplikácia)

Potrebuješ: ESP32-C3 Super Mini, OLED 0.96" 7-pin SPI, breadboard, header lištu, 7 káblov M-M, **dátový** USB-C kábel.

![Piny ESP32-C3 Super Mini (zadná strana)](./esp32-back.jpg)

![ESP32-C3 Super Mini (predná strana)](./esp32-front.jpg)

| Pin displeja | Pin ESP32-C3 | Význam |
|---|---|---|
| GND | G | zem |
| VCC | 3.3 | napájanie (nie 5V) |
| D0 | 4 | SPI hodiny (SCK) |
| D1 | 3 | SPI dáta (MOSI) |
| RES | 2 | reset |
| DC | 1 | dáta / príkaz |
| CS | 0 | výber čipu |

![Piny displeja na header lište](./oled-pins-closeup.jpg)

![Hotové zapojenie na breadboarde](./oled-first-wiring.jpg)

---

## ⚡ Rýchly návod (Top)

1. Nainštaluj **Arduino IDE 2.3.10**.
2. Boards Manager → **esp32 by Espressif Systems 3.3.12** (nie „Arduino ESP32 Boards“).
3. Tools → Board **ESP32C3 Dev Module** · Port `/dev/cu.usbmodem…` · **USB CDC On Boot: Enabled**.
4. Library Manager → **Adafruit SSD1306** → *Install all* (pridá GFX a BusIO).
5. Zapoj podľa tabuľky vyššie.
6. Nahraj tento sketch. Výsledok: 2 biele oči, ktoré každé 3 s žmurknú.

```cpp
#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define OLED_SCK  4
#define OLED_MOSI 3
#define OLED_RES  2
#define OLED_DC   1
#define OLED_CS   0

Adafruit_SSD1306 display(128, 64, &SPI, OLED_DC, OLED_RES, OLED_CS);

void eye(int cx, int cy, int h, float lid) {           // lid 0..1 zakryje oko zhora
  int top = cy - h / 2;
  display.fillRoundRect(cx - 15, top, 30, h, 5, SSD1306_WHITE);
  if (lid > 0) display.fillRect(cx - 16, top - 1, 32, (int)(h * lid) + 1, SSD1306_BLACK);
}

void setup() {
  SPI.begin(OLED_SCK, -1, OLED_MOSI, OLED_CS);         // SCK, MISO (nepoužité), MOSI, SS
  display.begin(SSD1306_SWITCHCAPVCC);
}

void loop() {
  unsigned long p = millis() % 3000;                   // žmurknutie každé 3 s
  float lid = (p > 160) ? 0 : 0.85 * (1.0 - fabs(p - 80.0) / 80.0);
  display.clearDisplay();
  eye(38, 32, 22, lid);                                // ľavé oko
  eye(90, 32, 22, lid);                                // pravé oko
  display.display();
  delay(30);
}
```

![Výsledok – tváre na displeji](./faces-first-run.jpg)

## 📜 Detailný článok

1. **Doska.** ESP32-C3 Super Mini (V1601): USB-C, tlačidlá RST a BOOT, popis pinov je na zadnej strane. Jedna strana od USB: `5V, G, 3.3, 4, 3, 2, 1, 0`; druhá: `5, 6, 7, 8, 9, 10, 20, 21`. Použiteľných GPIO je 13.
2. **Breadboard.** Dosku zasuň cez 2 header lišty (my: riadky c a g). Každý krátky riadok 5 otvorov je prepojený, stredná drážka delí polovice.
3. **Displej bez spájkovania.** Header lištu zasuň do breadboardu a displej nasaď otvormi na piny. Kontakt drží tlakom – ak displej nesvieti, pritlač ho.

   ![ESP32 + OLED zblízka](./oled-esp32-closeup.jpg)

4. **Prvý upload.** Ak IDE píše „Failed uploading: no upload port provided“, vyber port v Tools. Ak port chýba: drž BOOT → stlač a pusti RST → pusti BOOT → nahraj znova.

   ![Nahrávanie v Arduino IDE](./arduino-ide-upload.jpg)

5. **Kreslenie.** `clearDisplay()` → kreslenie (`fillRoundRect`, `drawLine`, `print`) → `display()`. Bez `display()` sa nič nezobrazí.
6. **Ďalší krok.** V projekte z toho vzniklo 9 výrazov (`app/firmware/robot_faces/robot_faces.ino` v repozitári tímu).

| 9 výrazov na stole | Ďalej: servo, vibrácia, motor na tej istej doske |
|---|---|
| ![Tváre](./faces-desk-setup.jpg) | ![Breadboard](./breadboard-full-motor.jpg) |

## 💡 Tipy a poznámky

- **Čierny displej:** 1) piny sa nedotýkajú otvorov (u nás príčina), 2) VCC musí byť na 3.3, 3) skontroluj poradie D0 / D1.
- **Nepomenúvaj konštanty `RX`, `TX`** – sú to makrá v `pins_arduino.h`, kompilácia zlyhá.
- **Ukladaj cez Save As do `~/Documents/Arduino`.** Neuložený sketch je v `$TMPDIR/.arduinoIDE-unsaved…` a po reštarte IDE „zmizne“.
- **Strapping piny 2, 8, 9:** pri štarte ich nič nesmie ťahať na HIGH / LOW. Pin 8 = LED na doske, pin 9 = tlačidlo BOOT.
- 7-pin SPI displej zaberie 5 GPIO; I2C verzia (4 piny) len 2. Pri malom počte pinov kúp I2C.
- Na spájkovanie nepoužívaj inštalatérsku pastu – je korozívna.

## ✅ Hodnota / Zhrnutie

Displej na ESP32-C3 rozbehneš za ~1 hodinu, bez spájkovačky, s 2 knižnicami. Vyhneš sa 4 chybám, ktoré nás zdržali: nevybraný port, čierny displej, makrá `RX` / `TX` a stratený sketch.

<!-- body:start -->

<!-- nav:knifes -->
> [⬅ KNIFES – Prehľad](../knifes_overview/KNIFE_Overview_Blog.md) • [Zoznam](../knifes_overview/KNIFE_Overview_List.md) • [Detaily](../knifes_overview/KNIFE_Overview_Details.md)
---
