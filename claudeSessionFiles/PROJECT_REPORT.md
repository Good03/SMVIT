# Pocket Robot Buddy: Project Report

Status on 28 November 2026. Team: Mykyta Prykhodko and Nikita Koliasnikov. Course: SMVIT / STHDF 2026-2027.

This report covers what the team and Claude did in the planning and prototyping chat, September to November 2026. It is written so that a new Claude Code session, or a teammate, can continue without that chat.

The labels mean:
- **"Confirmed"**: it worked on the real hardware.
- **"Compiles"**: it builds, but nobody has seen it run yet.
- **"To confirm"**: a detail we are not sure about.

---

## 1. Status at a glance

### MDP progress

The scope comes from `docs/myProjectVision.md`.

| # | MDP item | Acceptance criterion | Status | Evidence / next action |
|---|---|---|---|---|
| 1 | Body: tracks (option A) or a jumping head only (option B) | One option selected, built and assembled | In progress | The concepts (v1 to v4) all use tracks (option A). One DC motor and the DRV8833 driver are on the breadboard. The formal A/B decision, the second motor and the mechanics are still to do. |
| 2 | Pixel faces in a loop | Several faces shown in a loop | **Done** | `robot_faces.ino` shows 9 faces. Confirmed on the hardware. |
| 3 | Reaction to touch, tap or shake | The face changes on interaction | Hardware wired | TTP223 touch sensor on pin 5. Test code is in `robot_test.ino`; the reaction is not yet in the faces sketch. |
| 4 | Detachable head that works as a keychain | The head works on its own | Not started | Plan: the head and the base each get their own ESP32 and talk over ESP-NOW, so no signal wires cross the joint. The shell is not modelled yet. |
| 5 | Head movement: 2 servos, randomised cyclic algorithm | The head moves horizontally and vertically | Partly | One SG90 (pan) on pin 7. `robot_faces_servo.ino` turns the head to match each face (compiles). Still to do: the tilt servo and the random algorithm. |
| 6 | Sneeze: sound, vibration and face | Periodic sneeze with all three | Partly | The face is done. Vibration module on pin 6 (bad contact). No speaker yet. |
| 7 | Battery and charging | Runs without a cable and recharges | Parts on hand | 1000 mAh LiPo and a power-bank/charger module. Wiring waits for soldering; see section 8. |

### What has been seen working on the real robot

- The board connects to the MacBook, and sketches upload.
- The OLED display shows the 9 animated faces (`robot_faces.ino`), with no soldering.

### Ready but not yet confirmed

- `robot_faces_servo.ino`: faces plus head turning.
- `robot_test.ino`: tests every part in turn.
- The wiring of the servo, vibration module, touch sensor, and driver plus motor.

---

## 2. Timeline

### September 2026: vision and concept

- **Vision document.** The course wants documents in the KNIFE format.
  1. Claude researched the course sites (systemthinking.sk, sthdf-2026.systemthinking.sk) and wrote a first draft, `futureProjectVision.md`.
  2. The team edited it into their own `myProjectVision.md`, with the authors filled in. That edited version is the authority on scope.
- **The MDP was defined.** These 7 items get delivered this semester:
  1. Body
  2. Faces
  3. Touch reaction
  4. Detachable head
  5. Head movement
  6. Sneeze
  7. Battery

  The extensions come after, in this order: arm, autonomous movement, voice assistant, paired robots.
- **3D concept models.** Five interactive models were made as Claude artifacts; see section 4. The style moved:
  1. cute blue/white/green
  2. pink/purple
  3. "completely different, creative"
  4. a serious ski-gear look based on a photo of Mykyta with skis (v4, the current one)
- A short Ukrainian description of the robot was written for a friend.

### Early November 2026: board and toolchain

- Parts were ordered from techfun.sk. Section 5 lists what is known to be on hand.
- The ESP32-C3 Super Mini was connected to the MacBook:
  1. Arduino IDE 2.3.10 was installed. It is free on the Mac, and Windows would not be simpler.
  2. The **esp32 by Espressif Systems** 3.3.12 board package was installed.
  3. The board was set to ESP32C3 Dev Module.
- The first upload failed with "no upload port provided"; selecting the port fixed it.
- The Adafruit SSD1306 library was installed, and the display pinout was worked out for the 7-pin SPI version.
- The first faces sketch was written. The screen stayed black, because the display was not actually connected; see the next phase.

### 26–27 November 2026: breadboard, no soldering, more parts

- **Breadboard bought.** The ESP32 was mounted on header strips pushed into the breadboard (rows c and g).
- **First soldering attempts.**
  - They failed with the 230 V / 100 W soldering gun.
  - The plumbing paste was ruled out.
  - The decision was **no soldering for now**.
- **The lost sketch.** After the IDE was reopened, the team's earlier working sketch (`sketch_nov26a`) was gone. It was found in the IDE's unsaved-sketches temp folder.
- **The display came to life without soldering.** The header pins go through the display's holes into the breadboard. The faces then worked.
- **Vibration module wired** on pin 6. It had a bad contact on the breadboard and will be soldered later.
- **Servo SG90 wired** on pin 7, and the faces sketch was extended with head turning (`robot_faces_servo.ino`).
- **Checked what else could go in without soldering.** The answer was the touch sensor, the vibration module, and the DRV8833 with the motor.
- **Touch sensor TTP223 wired** on pin 5.
- **DRV8833 motor driver and one DC motor wired** on pins 10 and 20.
- **The test sketch `robot_test.ino` was written** to check every connected part. It is the latest deliverable.
- **Questions answered along the way:**
  - whether a breadboard is needed in the final build
  - whether a perfboard is needed
  - how current and voltage behave on a shared pin
  - what one ESP32 can do
  - how sound could work
  - how the battery will be wired

---

## 3. Product vision, in short

The full text is in `docs/myProjectVision.md`.

### Full vision (long term)

1. Pixel face expressions on a small display.
2. Head that turns horizontally and vertically to look around.
3. Short autonomous drives on a desk, on wheels or tracks.
4. Sneeze: a sound from a speaker plus vibration.
5. A one-joint arm (shoulder only) it can raise.
6. A detachable track module; the head alone works as a keychain.
7. Battery powered.
8. Voice assistant, only while connected to a computer that does the AI work.
9. Paired robots: one person's face and gestures are captured by camera, and the paired robot reproduces them.
10. Scale-up idea: the communication channel runs on Telegram infrastructure.

### Constraints

- Two developers, one semester.
- The team pays for all the parts.
- Everything must fit in a keychain-sized shell.

### Extensions after the MDP, in priority order

1. Arm
2. Autonomous short movements
3. Voice assistant via a computer
4. Paired communication

### Differences between the vision's parts list and what we actually use

| Vision document | What we actually have |
|---|---|
| XIAO ESP32S3 or ESP32-C3 SuperMini | **ESP32-C3 Super Mini** |
| I2C OLED | **SPI OLED** (7 pins); it uses 5 GPIOs instead of 2 |
| 3.7 g micro servos | **SG90** (9 g class) |
| Coin motor with a MOSFET | A ready-made **vibration module** |
| MPU-6050 IMU, or a TTP223 touch sensor | **TTP223** touch sensor |
| 400 mAh battery | **1000 mAh** battery |

---

## 4. Concept design (3D models)

All five are interactive three.js pages: drag to rotate, tap to poke. The HTML files are in `concepts/`, and the published links are below.

| Version | File | Link | What it shows |
|---|---|---|---|
| v1, full product | `robot-concept.html` | https://claude.ai/artifact/985jKr4coLhEWYtUAVoQnR | The first cute model in blue/white/green, with semester features and later extensions (wave, drive) |
| MDP | `robot-concept-mdp.html` | https://claude.ai/artifact/Ev7zmd6GM8mczBCg6TrNtE | Only the MDP scope: option A with tracks. Actions: poke, shake, sneeze, detach head |
| MDP v2 | `robot-concept-mdp-v2.html` | https://claude.ai/artifact/1Rjc5j9JURi7aLtkX1HfdS | Pink/purple/white/light-blue and bigger: a lavender body with soft bumpers, a smooth single belt with round nubs, a soft squircle head, on a 1 cm grid |
| MDP v3 | `robot-concept-mdp-v3.html` | https://claude.ai/artifact/1JrnE5LPhCfYdZjcV14sfU | Completely different: a round ball head in a "flower cup" on triangle tracks, next to a 10 cm ruler |
| **MDP v4 (current)** | `robot-concept-mdp-v4.html` | https://claude.ai/artifact/DV9qCHNnSWVCVnNwKga93o | The serious ski-gear style based on the team's photo |

### The v4 design (current style)

| Part | Design |
|---|---|
| Colours | Black and charcoal body, lime and teal accents |
| Head | Chamfered block, about 5.6 × 4.4 × 4.6 cm. **Ski goggles form the display window** and show the green pixel face. |
| Goggle strap | Wraps the head, with a lime mountain-ridge pattern |
| Head details | Speaker slots under the goggles, a status LED, hex bolts on the sides, USB-C and a switch on the back |
| Keychain | A webbing loop on top with a lime carabiner |
| Mount | A ski-binding-style mount the head clicks into. The pan servo turns it. |
| Base | A small snowcat: a chamfered chassis with a front blade, wide rubber tracks with steel grousers, and flag patches on the track skirts |
| Size | About 7.6 cm wide overall |

### Faces

The faces in the firmware follow this concept:
- looking around
- chilling
- curious
- vibing
- sleepy
- unimpressed
- recalibrating
- sneeze
- "adventure" (keychain mode)

---

## 5. Parts

### On hand (known from the chat)

| Part | Qty | State | Notes |
|---|---|---|---|
| ESP32-C3 Super Mini, marked V1601 | 1 | In use | USB-C, RST and BOOT buttons, onboard LED on GPIO8 |
| OLED 0.96" SSD1306, 128×64, **7-pin SPI** (GND VCC D0 D1 RES DC CS) | 1 | In use, works | Mounted with no solder: header pins through its holes |
| Servo SG90 (wires: brown, orange, yellow) | 1 | Wired on pin 7 | Head pan. There is no second (tilt) servo. |
| Vibration motor module (GND, VCC, IN) | 1 | Wired on pin 6 | Output module that **makes** vibration. Bad contact on the breadboard. |
| Touch sensor TTP223 | 1 | Wired on pin 5 | VCC on 3.3 only |
| DRV8833 dual motor driver module (blue, pins labelled on the back) | 1 | Wired on pins 10 and 20 | Uses channel 1 of 2. Pins: IN1–IN4, OUT1–OUT4, VCC, GND, EEP (nSLEEP), ULT (nFAULT) |
| DC motor | 1 | On DRV8833 OUT1/OUT2 | Wires twisted through its tabs. Steering tracks needs a second motor. |
| LiPo battery, 1000 mAh | 1 | Not connected | Waits for soldering |
| Power-bank / charger module (B+/B− in, 5V out) | 1 | Not connected | Turns its output off below about 50 mA load; charges at 2.4 A |
| Breadboard | 1 | In use | |
| Header pin strips | several | In use | Pushed into the breadboard instead of soldering |
| Jumper wires, F-F ("мама-мама") and M-F | many | In use | M-F wires push straight onto module pins |
| Soldering gun, 230 V 50 Hz 100 W | 1 | Not suitable | Too big and coarse for 2.54 mm pins |
| Rothenberger soldering paste | 1 | **Do not use** | Zinc-chloride plumbing flux, corrosive to electronics |

The full techfun.sk order list is not recorded here. Add it if you need an exact inventory.

### Still missing for the full MDP

| Item | Why | Notes |
|---|---|---|
| Small speaker | Sneeze sound | Recommended: 20×30 mm, 1 W, 8 Ω, from drotik-elektro.sk, **1.26 €** |
| Audio amplifier | Drives the speaker | The vision plans a MAX98357A I2S amplifier (3 GPIOs). To confirm whether one is in the parts box. |
| Second servo | Head tilt (MDP #5 says 2 servos) | |
| Second DC motor | Steering a tracked base (left and right track) | DRV8833 channel 2 (IN3/IN4 → OUT3/OUT4) is free |
| Fine-tip soldering iron and thin solder | All the final wiring | Temperature controlled, small tip, thin rosin-core (flux-core) solder. Searched on Alza.sk. |
| Second ESP32-C3 (optional) | Base controller for the detachable head | Talks to the head over ESP-NOW |
| Magnets and pogo pins | Detachable head joint | From the vision document |
| Slide switch | Battery on/off | Also needed for safe USB use; see section 8 |
| Perfboard (optional) | Tidy power and ground distribution in the final build | Looked up on techfun.sk. Not required to finish the breadboard prototype. |
| 3D-printed shell, key ring, carabiner | Body and keychain | |

---

## 6. ESP32-C3 Super Mini: what we learned

### Pin rows

Photos: `docs/images/esp32-front.jpg` and `esp32-back.jpg`. The labels are on the back.

```
            USB-C end
   5V   ●              ●  5
   G    ●              ●  6
   3.3  ●              ●  7
   4    ●              ●  8
   3    ●              ●  9
   2    ●              ●  10
   1    ●              ●  20
   0    ●              ●  21
```

### Pin notes

| Pin(s) | Note |
|---|---|
| 5V | USB 5V. A battery can feed it later. |
| 3.3 | Output of the onboard regulator, about 500 mA in total |
| G | Ground. Every part's GND/"minus" goes here. |
| 2, 8, 9 | **Strapping pins**: their level at boot matters. 8 drives the onboard LED; 9 is the BOOT button. |
| 20, 21 | The UART RX and TX pins. They are free, because `Serial` goes over USB (USB CDC On Boot: Enabled). |
| 4–7 | They double as the chip's JTAG pins, but work as normal GPIOs |
| 0–10, 20, 21 | 13 usable GPIOs in total |

### Board behaviour

- The board stores one sketch and runs it whenever it has power. A new upload replaces it.
- To stop the sketch, unplug the board or upload an empty sketch.
- **Download mode**, used when an upload fails or the port is missing:
  1. Hold BOOT.
  2. Press and release RST.
  3. Release BOOT.
  4. Upload again.

---

## 7. Wiring, part by part (current breadboard)

### Breadboard basics

- Each short row of 5 holes is connected inside.
- The centre gap separates the two halves.
- The long rails along the edges are for power. On some boards the rails are split in the middle.
- The ESP32 sits on two header strips pushed into the board. The team used rows c and g.
- Without solder, contact relies on pressure. If a part acts dead, press it down or wiggle it first.

### No-solder tricks that worked

1. **Display:** push a header strip into the breadboard, then put the display's holes over the pins. The contact is flaky but works.
2. **Modules with their own pins** (vibration, touch): push M-F jumper wires straight onto the module pins.
3. **Motor:** twist the stripped wire ends through the motor's tab holes.

### 7.1 OLED display (SPI, 7 pins)

| Display pin | ESP32 pin | Meaning |
|---|---|---|
| GND | G | ground |
| VCC | 3.3 | power |
| D0 | 4 | SPI clock (SCK) |
| D1 | 3 | SPI data (MOSI) |
| RES | 2 | reset |
| DC | 1 | data/command |
| CS | 0 | chip select |

```cpp
SPI.begin(4, -1, 3, 0);                               // SCK, MISO (unused), MOSI, SS
Adafruit_SSD1306 display(128, 64, &SPI, 1, 2, 0);     // DC, RES, CS
display.begin(SSD1306_SWITCHCAPVCC);
```

On a black screen, check:
1. The pins really touch the display's holes. This was the cause last time.
2. VCC is on 3.3.
3. The order of D0 and D1.

### 7.2 Touch sensor TTP223

| Sensor pin | ESP32 pin |
|---|---|
| VCC | 3.3 (**not 5V**: at 5V the output would put 5 V on an ESP32 pin) |
| GND | G |
| I/O | 5 |

- Code: `pinMode(5, INPUT_PULLDOWN);` then `digitalRead(5) == HIGH` means touched.
- Default mode: momentary, active HIGH.

### 7.3 Vibration module

This is an **output**: it vibrates when told to. It does not sense vibration.

| Module pin | ESP32 pin |
|---|---|
| GND ("minus") | G |
| VCC | 5V |
| IN | 6 |

- Code: `digitalWrite(6, HIGH)` turns it on, `LOW` turns it off.
- Status: it did not work because of a bad breadboard contact. Fix it with M-F wires onto its pins, or solder it.

### 7.4 Servo SG90 (head pan)

| Servo wire | ESP32 pin |
|---|---|
| brown | G |
| orange (**middle wire**) | 5V |
| yellow | 7 (signal) |

On any hobby servo the middle wire is power. Standard SG90s use brown/red/orange; ours uses brown/orange/yellow.

No library is needed, because the LEDC PWM is driven directly (ESP32 Arduino core 3.x API):

```cpp
ledcAttach(7, 50, 14);                          // 50 Hz, 14-bit
void servoWrite(float angle) {                  // 0..180, 90 = straight ahead
  angle = constrain(angle, 0, 180);
  uint32_t us = 500 + (uint32_t)(angle * 1900.0 / 180.0);   // 500–2400 µs
  ledcWrite(7, us * 16384UL / 20000UL);         // 20 ms period
}
```

### 7.5 Motor driver DRV8833 and DC motor

| Driver pin | Connect to | Why |
|---|---|---|
| VCC | 5V | motor power |
| GND | G | ground |
| EEP | 3.3 | nSLEEP; it must be high or the driver sleeps |
| IN1 | 10 | direction/speed input A |
| IN2 | 20 | direction/speed input B |
| OUT1, OUT2 | the motor's two tabs | |
| ULT | nothing | nFAULT output, not needed |
| IN3, IN4, OUT3, OUT4 | free | for a second motor later |

| IN1 | IN2 | Motor |
|---|---|---|
| HIGH | LOW | spins one way |
| LOW | HIGH | spins the other way |
| LOW | LOW | stop (coast) |
| HIGH | HIGH | brake |

PWM on one input gives speed control later.

---

## 8. Power

### Rules

1. Motors, servos, the vibration module and later the audio amplifier take power from **5V**. Logic parts (OLED, touch) take power from **3.3**.
2. The 3.3 regulator gives about 500 mA in total. Do not hang motors on it.
3. Wires joined at one pin all carry the same voltage. If three wires leave the 3.3 pin, each one is at 3.3 V, and their currents add up.
4. **Never plug USB into the ESP32 while the battery is wired to its 5V pin.** USB 5V would push straight into the LiPo. Unplug the battery or switch it off first.
5. A motor or servo starting on USB power can make the voltage dip. If the ESP32 restarts during a motor or servo move, this is the cause.

### Battery plan

The battery waits until we can solder.

1. Wire the LiPo 1000 mAh to the module's **B+ / B−**, so the module charges it.
2. Also wire the LiPo to the ESP32 **5V and G**. The board's regulator makes 3.3 from 3.7–4.2 V.

The direct battery feed is planned because the module's own 5V output switches off below about 50 mA. A slide switch on the battery line is recommended.

### Open power issues

| Issue | Detail |
|---|---|
| Charge current | The module charges at **2.4 A**, but about **1 A** (1C) suits a 1000 mAh LiPo. Find a lower setting, or use a 1 A charger such as a TP4056 with protection. |
| Low-load cut-off | The module's boost output turns off below about 50 mA. That is why the battery feeds the ESP32 directly. |
| Weak servo on battery | Servos and motors on raw battery voltage (3.7–4.2 V) work, but weaker than on 5 V |

---

## 9. Software setup on the Mac, step by step

1. Install **Arduino IDE 2.3.10**. It is free on macOS.
2. Open Boards Manager, search "esp32", and install **esp32 by Espressif Systems** 3.3.12. The other result, "Arduino ESP32 Boards", only covers the Arduino Nano ESP32.
3. Plug the board in with a **data** USB-C cable.
4. In the Tools menu:
   - Board: esp32 → **ESP32C3 Dev Module**
   - Port: **/dev/cu.usbmodem…**
   - **USB CDC On Boot: Enabled**
5. Open Library Manager, search "Adafruit SSD1306", and install **2.5.17**. Choose "Install all" so you also get Adafruit GFX and Adafruit BusIO.
6. Quick check: upload a sketch with `Serial.begin(115200)` and `Serial.println("hello")`, then open Serial Monitor at 115200.
7. Open a project sketch, upload it, and look at the robot.

### Things that went wrong, and the fixes

| Problem | Fix |
|---|---|
| "Failed uploading: no upload port provided" | Choose the port in the Tools menu. Use a data cable. If it still fails, enter download mode (BOOT + RST). |
| The previous sketch disappeared and the IDE showed a new empty one | The IDE keeps unsaved sketches in `$TMPDIR/.arduinoIDE-unsaved…`. On this Mac it was `/var/folders/dt/nswt4vy56cg3njxykw6ggpfr0000gp/T/.arduinoIDE-unsaved20261026-50021-eir01f.9efqp/`. Always use Save As into `~/Documents/Arduino`. |
| Compile error from constants named `LX`, `RX`, `EY` | `RX` and `TX` are macros in `pins_arduino.h`. They were renamed to `EYE_L`, `EYE_R`, `EYE_Y`. |

### Optional command line (handy for Claude Code)

```bash
brew install arduino-cli
arduino-cli core install esp32:esp32@3.3.12 --additional-urls https://espressif.github.io/arduino-esp32/package_esp32_index.json
arduino-cli lib install "Adafruit SSD1306"
FQBN=esp32:esp32:esp32c3:CDCOnBoot=cdc
arduino-cli compile --fqbn $FQBN sketches/robot_test
arduino-cli board list                      # find /dev/cu.usbmodem…
arduino-cli upload  --fqbn $FQBN -p /dev/cu.usbmodemXXXX sketches/robot_test
arduino-cli monitor -p /dev/cu.usbmodemXXXX -c baudrate=115200
```

Arduino needs each sketch in a folder with the same name. That is why the sketches live in `sketches/<name>/<name>.ino`.

---

## 10. Firmware

### 10.1 `robot_faces.ino` (confirmed working)

Nine animated faces, 5 seconds each, in an endless loop. The face design follows concept v4.

**How it works:**
- `loop()` takes `millis()` and picks the face with `(ms / 5000) % 9`.
- It passes `t`, the time inside the current face in ms, to that face's function.
- It draws a frame and waits 30 ms.

**Drawing helpers:**

| Helper | Draws |
|---|---|
| `eye(cx, cy, h, lid)` | A rounded block eye. `lid` (0..1) covers it from the top. |
| `brow(cx, y, side, dIn, dOut)` | A 3-px brow. The inner and outer ends move up or down. |
| `thickLine` | A 3-px line, used for mouths and X-eyes |
| `blink(t)` | A blink every 3 s; returns how closed the eyes are |

**Layout constants:** `EYE_L = 38`, `EYE_R = 90`, `EYE_Y = 32`.

**Screen effects:**
- `flash` inverts the whole screen for the sneeze.
- `display.dim()` is on during the sleepy face.

| # | Face | What it does |
|---|---|---|
| 1 | Look | Eyes slide left and right, normal brows, blinking |
| 2 | Chill | Half-closed eyes, low brows, a smirk |
| 3 | Curious | One eye squints, one brow goes up |
| 4 | Vibing | Closed happy eyes nodding, a small music equalizer |
| 5 | Sleepy | Heavy drooping lids, floating "z Z", dimmed screen |
| 6 | Unimpressed | Flat lids and a flat mouth; looks away after 2.5 s |
| 7 | Recalibrating | Shaking X eyes and a loading bar |
| 8 | Sneeze | See the stages below |
| 9 | Adventure (keychain mode) | Focused eyes, mountains scrolling along the bottom |

The sneeze stages:

| Time | Stage |
|---|---|
| 0–1.3 s | "ah…" |
| 1.3–2.4 s | "ah-ah…" with shaking |
| 2.4–3.2 s | **ACHOO**: the screen flashes inverted from 2.40 to 2.55 s, eyes turn to `> <` |
| 3.2–5 s | sniff |

### 10.2 `robot_faces_servo.ino` (compiles, not yet confirmed)

This is the same as above, plus the head servo on pin 7. Each face sets `headTarget` in degrees, where 90 is straight ahead. Every frame moves the head smoothly toward that target with `headPos += (headTarget - headPos) * 0.25`.

| Face | Head target |
|---|---|
| Look | `90 + 35·sin(t/700)`: looks around, matching the eyes |
| Chill | `90 + 10·sin(t/1500)`: a slow small sway |
| Curious | `115 + 5·sin(t/600)`: turned to one side |
| Vibing | `90 + 12·sin(t/300)`: fast nodding sway |
| Sleepy | 90 |
| Unimpressed | 90, then 130 after 2.5 s (looks away) |
| Recalibrating | Jumps between 110 and 70 every 150 ms |
| Sneeze | 65 during 2.4–2.7 s (the ACHOO jerk), otherwise 90 |
| Adventure | 90 |

### 10.3 `robot_test.ino` (compiles, not yet run)

This sketch checks every part that is connected now. It shows each step's name on the display and prints the same text in Serial Monitor at 115200.

1. **1 DISPLAY**: a text message for 3 s.
2. **2 SERVO**: turns to 45°, then 135°, then 90°, 1.2 s each.
3. **3 VIBRATE**: three 400 ms buzzes.
4. **4 MOTOR**: forward 1.5 s, stop, backward 1.5 s, stop.
5. **5 TOUCH**: a 6 s window that counts touches and shows "TOUCHING NOW". Serial prints every new touch.
6. **DONE**: waits 2 s, then the test repeats.

If a part is missing, nothing happens on its step. If the board restarts during step 4, the motor is pulling the USB 5V down (section 8).

### Coding conventions

- Pin numbers are `#define`s at the top of each sketch, named after the part (`SERVO_PIN`, `VIBRO_PIN`, and so on).
- The ESP32 Arduino core is 3.x, so use `ledcAttach(pin, freq, bits)` and `ledcWrite(pin, duty)`. The 2.x calls `ledcSetup` and `ledcAttachPin` no longer exist.
- The main sketch should avoid long `delay()` calls and use `millis()` timing, so touch and animation stay responsive. The test sketch uses `delay()` on purpose.
- Compile before handing over a sketch. Every sketch in `sketches/` compiles for `esp32:esp32:esp32c3:CDCOnBoot=cdc`. The last measurement was `robot_test`: 345,858 bytes of flash (26%) and 15,412 bytes of RAM (4%).

---

## 11. Architecture plan for the MDP

### One ESP32 or two?

**One ESP32-C3 in the head** has enough pins for:
- the OLED (5 pins)
- touch (1)
- vibration (1)
- two servos (2)
- I2S sound (3)

That is 12 of the 13 usable GPIOs.

Driving the tracks properly takes two motors, which is 2–4 more pins, and power has to reach the base. So the plan is:

| Unit | Contents |
|---|---|
| **Head, ESP32 #1** | Display, touch, vibration, speaker and amplifier, pan and tilt servos, its own battery. Works alone as the keychain. |
| **Base, ESP32 #2** | DRV8833 and 2 track motors, its own battery |
| **Link** | **ESP-NOW**, the ESP32's own wireless protocol, with no router. No signal wires cross the detachable joint; only the mechanical click mount and magnets. |

### Head pin budget

This is a proposal; confirm it before wiring.

| GPIO | Use |
|---|---|
| 0, 1, 2, 3, 4 | OLED (CS, DC, RES, MOSI, SCK) |
| 5 | Touch |
| 6 | Vibration |
| 7 | Pan servo |
| 10 | Tilt servo (free once the motor moves to the base) |
| 20, 21, + 8 or 9 | I2S amplifier (BCLK, LRC, DIN) |

8 and 9 are strapping pins, so they are only safe as outputs that nothing pulls at boot.

### In the final build

- Wires are soldered directly. A small perfboard strip helps share 5V, 3.3 and GND neatly.
- The breadboard is only for prototyping.
- No pin "extension board" is needed for the MDP. If pins ever run out, an I2C expander or a PCA9685 servo board would be options.

---

## 12. Soldering notes

- **What went wrong:**
  - The 100 W soldering gun is too coarse.
  - The solder would not melt on the wire.
  - The plumbing paste is corrosive and must not be used.
- **What is needed:**
  - A temperature-controlled iron with a fine tip.
  - Thin rosin-core solder.
- **Technique:**
  1. Touch the iron tip to **both the pin and the pad** to heat the joint.
  2. Feed the solder into the joint, not onto the iron.
  3. Remove the solder, then the iron.
  4. A good joint is a small shiny cone.
- **Practising on project parts without risking the board:**
  - Cut a spare F-F jumper wire, strip the ends, then tin and join them.
  - Solder spare header pins first.
- **Order when the iron arrives:**
  1. ESP32 headers or direct wires.
  2. The vibration module.
  3. The display.
  4. The battery and switch.

---

## 13. Open questions and risks

1. **Body option:** tracks (A) or a jumping head (B). The concepts and parts point to A, but the decision is not written down.
2. **Second servo (tilt)** and **second motor** are not bought yet.
3. **Sound hardware:** the speaker, and whether there is an amplifier (MAX98357A) in the box.
4. **Charge current** of the power-bank module, 2.4 A, is too high for a 1000 mAh LiPo.
5. **Size:** a 1000 mAh LiPo, the SG90 (about 22 × 12 × 31 mm) and the SPI OLED have to fit the keychain head. Check this against the v4 head (about 5.6 × 4.4 × 4.6 cm) when modelling the shell.
6. **Brown-outs:** a motor or servo starting on USB or battery may reset the ESP32. Watch for restarts.
7. **The interaction sensor** is touch only for now. Tap and shake detection would need an IMU (MPU-6050).

---

## 14. Next steps (priority order)

1. **Run `robot_test`.** Write down which steps work and fix the ones that fail: contacts, pins, power.
2. **Write the main firmware**, building on `robot_faces_servo.ino`:
   - Touch → a reaction face, such as a "poked" or curious face, with a small head wiggle. The face loop resumes afterwards.
   - Sneeze → vibration pulses at the ACHOO moment (2.4 s), together with the head jerk and the screen flash.
   - Non-blocking `millis()` timing everywhere.
3. **Random behaviour (MDP #5):**
   - A random next face, with weights.
   - A random head target, for example 60–120°, every 2–6 s with smooth easing.
   - A random sneeze every few minutes.
   - Sleepy after a period with no touch.
4. **Solder** the parts that have bad contacts, then **wire the battery** with the switch, following the plan in section 8.
5. **Sound:** speaker plus amplifier, and a short sneeze sample played over I2S.
6. **Second servo** (tilt) and **second motor** for the track base, then **ESP-NOW** between the head and the base.
7. **3D shell** following concept v4, the detachable joint (magnets and click mount), and the keychain loop.
8. **Documentation:** a KNIFE entry for each learned topic (wiring, firmware, power measurements), as the course expects.

---

## 15. Glossary for the team's messages

The team writes in Ukrainian, Russian and English.

| Word in chat | Meaning |
|---|---|
| плата | Either the ESP32 board or the breadboard; check the context |
| макетна плата / breadboard ("this thing") | Solderless breadboard |
| мама-мама / F-F | Female-to-female jumper wires |
| папа-мама / M-F | Male-to-female jumper wires |
| паяти / пайка / зварити | To solder / soldering. "Сварка" here means their soldering gun. |
| паяльник | Soldering iron |
| олово | Solder (wire) |
| флюс / паста | Flux / paste |
| пін | Pin |
| живлення | Power supply |
| мінус / минус | GND (the G pin) |
| моторчик / вібро | Small motor / vibration module |
| колеса / траки / модуль колес | Wheels / tracks / the motor driver and motor ("the blue one" is the DRV8833 board) |
| голова / брелок | Head / keychain |
| чихати | To sneeze |
| динамік | Speaker |

---

## 16. Links

- Course site: https://sthdf-2026.systemthinking.sk/
- Methodology / author site: https://systemthinking.sk/
- Concept models: see section 4.
