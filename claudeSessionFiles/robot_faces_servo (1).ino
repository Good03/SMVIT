// Pocket Robot Buddy: animated faces in a loop, 5 seconds each,
// with the servo turning the head to match each face.
//
// Display wiring (pin row 5V, G, 3.3, 4, 3, 2, 1, 0):
//   G -> GND, 3.3 -> VCC, 4 -> D0, 3 -> D1, 2 -> RES, 1 -> DC, 0 -> CS
// Servo SG90 wiring (our servo has brown / orange / yellow wires):
//   brown -> G, orange (middle wire) -> 5V, yellow -> pin 7

#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define OLED_SCK  4
#define OLED_MOSI 3
#define OLED_RES  2
#define OLED_DC   1
#define OLED_CS   0
#define SERVO_PIN 7

Adafruit_SSD1306 display(128, 64, &SPI, OLED_DC, OLED_RES, OLED_CS);

const unsigned long FACE_TIME = 5000;  // how long each face stays, in ms
const int EYE_L = 38, EYE_R = 90, EYE_Y = 32;   // left eye x, right eye x, eye y
bool flash = false;                    // inverts the screen (used by the sneeze)
float headTarget = 90;                 // where the head should look, in degrees (90 = straight ahead)
float headPos = 90;                    // where the servo is now

// Turns the servo to an angle from 0 to 180 degrees.
// The SG90 expects a 0.5 to 2.4 ms pulse every 20 ms (50 Hz).
void servoWrite(float angle) {
  angle = constrain(angle, 0, 180);
  uint32_t us = 500 + (uint32_t)(angle * 1900.0 / 180.0);
  ledcWrite(SERVO_PIN, us * 16384UL / 20000UL);
}

// ---------- drawing helpers ----------

// One eye: a rounded block. lid (0..1) covers it from the top.
void eye(int cx, int cy, int h, float lid) {
  int top = cy - h / 2;
  display.fillRoundRect(cx - 15, top, 30, h, 5, SSD1306_WHITE);
  if (lid > 0) display.fillRect(cx - 16, top - 1, 32, (int)(h * lid) + 1, SSD1306_BLACK);
}

// One brow. side: -1 left, 1 right. dIn / dOut move the inner / outer end down (+) or up (-).
void brow(int cx, int y, int side, int dIn, int dOut) {
  for (int k = 0; k < 3; k++) {
    display.drawLine(cx - side * 13, y + dIn + k, cx + side * 13, y + dOut + k, SSD1306_WHITE);
  }
}

void thickLine(int x0, int y0, int x1, int y1) {
  for (int k = 0; k < 3; k++) display.drawLine(x0, y0 + k, x1, y1 + k, SSD1306_WHITE);
}

// Blink every 3 seconds. Returns how closed the eyes are (0 = open).
float blink(unsigned long t) {
  unsigned long p = t % 3000;
  if (p > 160) return 0;
  return 0.85 * (1.0 - fabs(p - 80.0) / 80.0);
}

// ---------- faces ----------

// 1. Looking around
void faceLook(unsigned long t) {
  int dx = (int)(10 * sin(t / 700.0));
  headTarget = 90 + 35 * sin(t / 700.0);
  float lid = blink(t);
  eye(EYE_L + dx, EYE_Y, 22, lid);
  eye(EYE_R + dx, EYE_Y, 22, lid);
  brow(EYE_L + dx, 14, -1, 0, 0);
  brow(EYE_R + dx, 14, 1, 0, 0);
}

// 2. Chilling: half-closed eyes and a smirk
void faceChill(unsigned long t) {
  int dx = (int)(4 * sin(t / 1500.0));
  headTarget = 90 + 10 * sin(t / 1500.0);
  float lid = fmaxf(0.45, blink(t));
  eye(EYE_L + dx, EYE_Y, 22, lid);
  eye(EYE_R + dx, EYE_Y, 22, lid);
  brow(EYE_L + dx, 22, -1, 0, 0);
  brow(EYE_R + dx, 22, 1, 0, 0);
  thickLine(56, 52, 70, 52);
  thickLine(70, 52, 74, 48);
}

// 3. Curious: one eye squints, one brow goes up
void faceCurious(unsigned long t) {
  int dx = (int)(6 * sin(t / 600.0));
  headTarget = 115 + 5 * sin(t / 600.0);
  float lid = blink(t);
  eye(EYE_L + dx, EYE_Y, 22, lid);
  eye(EYE_R + dx, EYE_Y + 2, 18, fmaxf(0.35, lid));
  brow(EYE_L + dx, 14, -1, 0, 0);
  brow(EYE_R + dx, 8, 1, 3, -2);
}

// 4. Vibing: closed eyes, nodding, a small equalizer
void faceVibing(unsigned long t) {
  int bob = (int)(3 * fabs(sin(t / 300.0)));
  headTarget = 90 + 12 * sin(t / 300.0);
  for (int i = 0; i < 2; i++) {
    int cx = (i == 0) ? EYE_L : EYE_R;
    thickLine(cx - 14, 28 + bob, cx - 10, 34 + bob);
    thickLine(cx - 10, 34 + bob, cx + 10, 34 + bob);
    thickLine(cx + 10, 34 + bob, cx + 14, 28 + bob);
  }
  brow(EYE_L, 18 + bob, -1, 0, 0);
  brow(EYE_R, 18 + bob, 1, 0, 0);
  for (int i = 0; i < 7; i++) {
    int h = 2 + (int)(8 * (0.5 + 0.5 * sin(t / 1000.0 * (5 + i * 0.9) + i * 1.7)));
    display.fillRect(50 + i * 4, 60 - h, 3, h, SSD1306_WHITE);
  }
}

// 5. Sleepy: heavy eyes and floating Zs (the screen also dims)
void faceSleepy(unsigned long t) {
  float lid = 0.55 + 0.25 * (0.5 + 0.5 * sin(t / 1100.0));
  headTarget = 90;
  eye(EYE_L, EYE_Y + 3, 22, lid);
  eye(EYE_R, EYE_Y + 3, 22, lid);
  brow(EYE_L, 22, -1, 0, 2);
  brow(EYE_R, 22, 1, 0, 2);
  display.setTextColor(SSD1306_WHITE);
  for (int i = 0; i < 2; i++) {
    float p = fmod(t / 2400.0 + i * 0.5, 1.0);
    display.setTextSize(i + 1);
    display.setCursor(108 + i * 6, 26 - (int)(p * 22));
    display.print(i ? "Z" : "z");
  }
}

// 6. Not impressed: flat lids, flat mouth, then looks away
void faceUnimpressed(unsigned long t) {
  int dx = 0;
  headTarget = 90;
  if (t > 2500) {
    dx = (t - 2500) / 30;
    if (dx > 10) dx = 10;
    headTarget = 130;
  }
  eye(EYE_L + dx, EYE_Y, 22, 0.5);
  eye(EYE_R + dx, EYE_Y, 22, 0.5);
  display.fillRect(EYE_L + dx - 16, 22, 32, 4, SSD1306_WHITE);
  display.fillRect(EYE_R + dx - 16, 22, 32, 4, SSD1306_WHITE);
  thickLine(56, 52, 72, 52);
}

// 7. Recalibrating: shaky X eyes and a loading bar
void faceRecal(unsigned long t) {
  int j = ((t / 60) % 2) ? 1 : -1;
  headTarget = ((t / 150) % 2) ? 110 : 70;
  for (int i = 0; i < 2; i++) {
    int cx = ((i == 0) ? EYE_L : EYE_R) + (i == 0 ? j : -j);
    int cy = EYE_Y - 4 + j;
    thickLine(cx - 9, cy - 9, cx + 9, cy + 7);
    thickLine(cx - 9, cy + 7, cx + 9, cy - 9);
  }
  display.drawRect(34, 50, 60, 8, SSD1306_WHITE);
  int fill = (int)(56 * (t % 2500) / 2500.0);
  display.fillRect(36, 52, fill, 4, SSD1306_WHITE);
}

// 8. Sneeze: ah... ah... ACHOO (screen flashes), then sniff
void faceSneeze(unsigned long t) {
  headTarget = (t >= 2400 && t < 2700) ? 65 : 90;
  if (t < 1300) {
    eye(EYE_L, EYE_Y - 3, 20, 0.3);
    eye(EYE_R, EYE_Y - 3, 20, 0.3);
    brow(EYE_L, 10, -1, -2, 2);
    brow(EYE_R, 10, 1, -2, 2);
    display.drawRect(60, 48, 6, 6, SSD1306_WHITE);
  } else if (t < 2400) {
    int j = ((t / 40) % 2) ? 1 : -1;
    eye(EYE_L + j, EYE_Y - 4, 20, 0.5);
    eye(EYE_R + j, EYE_Y - 4, 20, 0.5);
    brow(EYE_L + j, 7, -1, -3, 2);
    brow(EYE_R + j, 7, 1, -3, 2);
    display.drawRect(58 + j, 46, 10, 9, SSD1306_WHITE);
  } else if (t < 3200) {
    flash = (t < 2550);
    thickLine(EYE_L - 12, EYE_Y - 8, EYE_L + 10, EYE_Y);
    thickLine(EYE_L + 10, EYE_Y, EYE_L - 12, EYE_Y + 8);
    thickLine(EYE_R + 12, EYE_Y - 8, EYE_R - 10, EYE_Y);
    thickLine(EYE_R - 10, EYE_Y, EYE_R + 12, EYE_Y + 8);
    display.drawRect(56, 44, 14, 12, SSD1306_WHITE);
  } else {
    float lid = fmaxf(0.25, blink(t - 3200));
    eye(EYE_L, EYE_Y, 22, lid);
    eye(EYE_R, EYE_Y, 22, lid);
    brow(EYE_L, 14, -1, 0, 0);
    brow(EYE_R, 14, 1, 2, -2);
    thickLine(58, 52, 66, 52);
  }
}

// 9. Keychain mode: focused eyes, mountains scrolling by
void faceAdventure(unsigned long t) {
  float lid = fmaxf(0.25, blink(t));
  headTarget = 90;
  eye(EYE_L, EYE_Y - 6, 18, lid);
  eye(EYE_R, EYE_Y - 6, 18, lid);
  brow(EYE_L, 8, -1, 4, 0);
  brow(EYE_R, 8, 1, 4, 0);
  const int peaks[5] = { 8, 13, 6, 15, 10 };
  int off = t / 30;
  int prevY = 63;
  for (int x = 0; x < 128; x++) {
    int u = x + off;
    float f = (u % 20) / 20.0;
    float tri = (f < 0.5) ? f * 2 : (1 - f) * 2;
    int y = 63 - (int)(tri * peaks[(u / 20) % 5]);
    if (x > 0) display.drawLine(x - 1, prevY, x, y, SSD1306_WHITE);
    prevY = y;
  }
}

// ---------- the loop ----------

typedef void (*FaceFn)(unsigned long);
FaceFn FACES[] = { faceLook, faceChill, faceCurious, faceVibing, faceSleepy,
                   faceUnimpressed, faceRecal, faceSneeze, faceAdventure };
const int FACE_COUNT = sizeof(FACES) / sizeof(FACES[0]);
const int SLEEPY = 4;  // position of faceSleepy in the list

void setup() {
  SPI.begin(OLED_SCK, -1, OLED_MOSI, OLED_CS);
  display.begin(SSD1306_SWITCHCAPVCC);
  ledcAttach(SERVO_PIN, 50, 14);  // 50 Hz servo signal, 14-bit precision
  servoWrite(90);                 // start looking straight ahead
}

void loop() {
  unsigned long ms = millis();
  int face = (ms / FACE_TIME) % FACE_COUNT;  // which face is on now
  unsigned long t = ms % FACE_TIME;          // time inside this face

  flash = false;
  display.clearDisplay();
  FACES[face](t);
  display.invertDisplay(flash);
  display.dim(face == SLEEPY);
  display.display();

  // Move the head smoothly towards where the face wants to look
  headPos += (headTarget - headPos) * 0.25;
  servoWrite(headPos);

  delay(30);
}
