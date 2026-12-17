// # Two-Tone Doorbell
// 
// Make a single press play a high note and a low note.
// 
// Project guide: https://circuitera.org/projects/doorbell/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × 6 mm pushbutton
// - 1 × Passive piezo buzzer
// - 4 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - Button · Across the gap · Straddle the center gap with the legs in columns 30 and 33.
// - Piezo · − left, + right · Use a passive piezo. Place the leg marked + on the right.
// - Uno GND · Button left · Use GND beside 5V and the strip below the left leg.
// - D6 · Button right · Use the strip above the upper-right leg.
// - Uno GND · Piezo − · Use the ground next to VIN.
// - D9 · Piezo + · Use the strip under the + mark.

const byte BUTTON_PIN = 6;
const byte BUZZER_PIN = 9;
void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  pinMode(BUZZER_PIN, OUTPUT);
}
bool pressed() {
  if (digitalRead(BUTTON_PIN) == HIGH) return false;
  delay(25);
  if (digitalRead(BUTTON_PIN) == HIGH) return false;
  while (digitalRead(BUTTON_PIN) == LOW) delay(1);
  delay(25);
  return true;
}
void loop() {
  if (!pressed()) return;
  tone(BUZZER_PIN, 880, 250);
  delay(300);
  tone(BUZZER_PIN, 660, 400);
  delay(400);
}
