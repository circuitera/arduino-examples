// # Simon Says
// 
// Build a memory game. Watch the lights, then press the matching buttons in order. Every correct round adds one color.
// 
// Project guide: https://circuitera.org/projects/simon/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 each × LEDs · red, yellow, green and blue
// - 4 × 220 Ω resistors
// - 4 × 6 mm pushbuttons
// - 18 × Male-to-male jumper wires
// - 1 × USB data cable for the Uno
// 
// ## Wiring
// 
// - Red LED · D2 via 220 Ω to the anode. Connect the cathode to GND. · Connect the red button between D6 and GND.
// - Yellow LED · D3 via 220 Ω to the anode. Connect the cathode to GND. · Connect the yellow button between D7 and GND.
// - Green LED · D4 via 220 Ω to the anode. Connect the cathode to GND. · Connect the green button between D8 and GND.
// - Blue LED · D5 via 220 Ω to the anode. Connect the cathode to GND. · Connect the blue button between D9 and GND.

const byte LED_PINS[] = {2, 3, 4, 5};
const byte BUTTON_PINS[] = {6, 7, 8, 9};
const byte MAX_ROUNDS = 24;
byte pattern[MAX_ROUNDS];
byte roundLength = 0;
void setup() {
  for (byte i = 0; i < 4; i++) {
    pinMode(LED_PINS[i], OUTPUT);
    pinMode(BUTTON_PINS[i], INPUT_PULLUP);
  }
  randomSeed(analogRead(A0));
}
void flash(byte color, unsigned int duration) {
  digitalWrite(LED_PINS[color], HIGH);
  delay(duration);
  digitalWrite(LED_PINS[color], LOW);
}
int readButton() {
  for (byte i = 0; i < 4; i++) {
    if (digitalRead(BUTTON_PINS[i]) == LOW) {
      delay(25);
      if (digitalRead(BUTTON_PINS[i]) != LOW) continue;
      while (digitalRead(BUTTON_PINS[i]) == LOW) delay(1);
      delay(25);
      return i;
    }
  }
  return -1;
}
void playPattern() {
  delay(650);
  for (byte i = 0; i < roundLength; i++) {
    flash(pattern[i], 320);
    delay(160);
  }
}
bool repeatPattern() {
  for (byte i = 0; i < roundLength; i++) {
    int pressed = readButton();
    while (pressed < 0) {
      delay(1);
      pressed = readButton();
    }
    flash(pressed, 130);
    if (pressed != pattern[i]) return false;
  }
  return true;
}
void resetGame() {
  for (byte i = 0; i < 4; i++) digitalWrite(LED_PINS[i], HIGH);
  delay(400);
  for (byte i = 0; i < 4; i++) digitalWrite(LED_PINS[i], LOW);
  roundLength = 0;
  delay(600);
}
void loop() {
  pattern[roundLength] = random(4);
  roundLength++;
  playPattern();
  if (!repeatPattern() || roundLength == MAX_ROUNDS) resetGame();
}
