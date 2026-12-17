// # Two-Player Buzzer
// 
// Race to press first. A different tone identifies each player.
// 
// Project guide: https://circuitera.org/projects/buzzer/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 2 × 6 mm pushbutton
// - 1 × Passive piezo buzzer
// - 6 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - Left button · Across the gap · Straddle the center gap with the legs in columns 30 and 33.
// - Right button · Across the gap · Straddle the center gap with the legs in columns 41 and 44.
// - Piezo · − left, + right · Use a passive piezo. Place the leg marked + on the right.
// - Uno GND · Left button left · Use GND beside 5V and the strip below the left leg.
// - D6 · Left button right · Use the strip above the upper-right leg.
// - Left ground · Right button left · Share the first button’s ground.
// - D7 · Right button right · Use the strip above the upper-right leg.
// - Uno GND · Piezo − · Use the ground next to VIN.
// - D9 · Piezo + · Use the strip under the + mark.

const byte LEFT_PIN = 6;
const byte RIGHT_PIN = 7;
const byte BUZZER_PIN = 9;
void setup() {
  pinMode(LEFT_PIN, INPUT_PULLUP);
  pinMode(RIGHT_PIN, INPUT_PULLUP);
  pinMode(BUZZER_PIN, OUTPUT);
}
int readKey() {
  if (digitalRead(LEFT_PIN) == LOW) return 880;
  if (digitalRead(RIGHT_PIN) == LOW) return 440;
  return 0;
}
void waitForRelease() {
  while (readKey() != 0) delay(1);
  delay(25);
}
void loop() {
  int winner = readKey();
  if (winner == 0) return;
  tone(BUZZER_PIN, winner, 400);
  delay(400);
  waitForRelease();
}
