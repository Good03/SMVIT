// Pocket Robot Buddy: test of every part that is connected now.
// It runs the parts one after another and writes the step on the display:
//   1 Display   2 Servo   3 Vibration   4 Motor   5 Touch sensor
// Then it starts again. Tools > Serial Monitor (115200) shows the same steps.
//
// Wiring used by this test:
//   Display:  G -> GND, 3.3 -> VCC, 4 -> D0, 3 -> D1, 2 -> RES, 1 -> DC, 0 -> CS
//   Touch:    I/O -> pin 5   (VCC -> 3.3, GND -> G)
//   Vibration: IN -> pin 6   (VCC -> 5V, GND -> G)
//   Servo:    signal -> pin 7 (power -> 5V, ground -> G)
//   Motor driver DRV8833: IN1 -> pin 10, IN2 -> pin 20, EEP -> 3.3, VCC -> 5V, GND -> G

#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define OLED_SCK  4
#define OLED_MOSI 3
#define OLED_RES  2
#define OLED_DC   1
#define OLED_CS   0
#define TOUCH_PIN 5
#define VIBRO_PIN 6
#define SERVO_PIN 7
#define MOTOR_IN1 10
#define MOTOR_IN2 20

Adafruit_SSD1306 display(128, 64, &SPI, OLED_DC, OLED_RES, OLED_CS);

// Big title on top, small text below
void draw(const char* title, const char* text) {
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(2);
  display.setCursor(0, 0);
  display.println(title);
  display.setTextSize(1);
  display.setCursor(0, 26);
  display.println(text);
  display.display();
}

// Same as draw, and also prints the step to the Serial Monitor
void show(const char* title, const char* text) {
  draw(title, text);
  Serial.print(title);
  Serial.print(": ");
  Serial.println(text);
}

// Servo angle 0..180 (90 = middle). SG90 wants a 0.5-2.4 ms pulse at 50 Hz.
void servoWrite(int angle) {
  uint32_t us = 500 + (uint32_t)angle * 1900 / 180;
  ledcWrite(SERVO_PIN, us * 16384UL / 20000UL);
}

// Motor: 1 = forward, -1 = backward, 0 = stop
void motor(int dir) {
  digitalWrite(MOTOR_IN1, dir > 0 ? HIGH : LOW);
  digitalWrite(MOTOR_IN2, dir < 0 ? HIGH : LOW);
}

void setup() {
  Serial.begin(115200);
  pinMode(TOUCH_PIN, INPUT_PULLDOWN);  // reads LOW when nothing is connected
  pinMode(VIBRO_PIN, OUTPUT);
  pinMode(MOTOR_IN1, OUTPUT);
  pinMode(MOTOR_IN2, OUTPUT);
  digitalWrite(VIBRO_PIN, LOW);
  motor(0);
  ledcAttach(SERVO_PIN, 50, 14);
  servoWrite(90);
  SPI.begin(OLED_SCK, -1, OLED_MOSI, OLED_CS);
  display.begin(SSD1306_SWITCHCAPVCC);
}

void loop() {
  // 1. Display
  show("1 DISPLAY", "If you can read this,\nthe display works.");
  delay(3000);

  // 2. Servo
  show("2 SERVO", "Turning left");
  servoWrite(45);
  delay(1200);
  show("2 SERVO", "Turning right");
  servoWrite(135);
  delay(1200);
  show("2 SERVO", "Back to the middle");
  servoWrite(90);
  delay(1200);

  // 3. Vibration
  show("3 VIBRATE", "3 short buzzes");
  for (int i = 0; i < 3; i++) {
    digitalWrite(VIBRO_PIN, HIGH);
    delay(400);
    digitalWrite(VIBRO_PIN, LOW);
    delay(400);
  }
  delay(500);

  // 4. Motor
  show("4 MOTOR", "Forward");
  motor(1);
  delay(1500);
  motor(0);
  delay(500);
  show("4 MOTOR", "Backward");
  motor(-1);
  delay(1500);
  motor(0);
  delay(500);

  // 5. Touch sensor: 6 seconds to touch it
  show("5 TOUCH", "Touch the sensor");
  int touches = 0;
  bool wasTouched = false;
  unsigned long start = millis();
  while (millis() - start < 6000) {
    bool touched = digitalRead(TOUCH_PIN) == HIGH;
    if (touched && !wasTouched) {
      touches++;
      Serial.print("5 TOUCH: touched, count ");
      Serial.println(touches);
    }
    wasTouched = touched;
    char text[60];
    snprintf(text, sizeof(text), "Touch the sensor\n\nTouches: %d\n%s", touches, touched ? "TOUCHING NOW" : "");
    draw("5 TOUCH", text);
    delay(50);
  }

  show("DONE", "Starting again...");
  delay(2000);
}
