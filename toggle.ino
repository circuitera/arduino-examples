// # Toggle Lamp
// 
// Press once to turn the light on. Press again to turn it off.
// 
// Project guide: https://circuitera.org/projects/toggle/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × Red LED
// - 1 × 220 Ω resistor
// - 1 × 6 mm pushbutton
// - 4 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - Red LED · Short leg left, long leg right · Set the LED above the gap. Its short leg goes on the left, by the flat edge.
// - 220 Ω resistor · LED short leg → free strip · Use the 220 Ω resistor (red, red, brown, gold). Line up one end with the short leg. Put the other four columns to the right.
// - Button · Across the gap · Straddle the center gap with the legs in columns 30 and 33.
// - Uno GND · 220 Ω resistor · Use GND by D13 and the free end of the resistor.
// - D2 · LED long leg · Plug in just above the long leg.
// - Uno GND · Button left · Use GND beside 5V and the strip below the left leg.
// - D6 · Button right · Use the strip above the upper-right leg.

const byte LED_PIN = 2;
const byte BUTTON_PIN = 6;
void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
}
bool lit = false;
bool pressed() {
  if (digitalRead(BUTTON_PIN) == HIGH) return false;
  delay(25);
  if (digitalRead(BUTTON_PIN) == HIGH) return false;
  while (digitalRead(BUTTON_PIN) == LOW) delay(1);
  delay(25);
  return true;
}
void loop() {
  if (pressed()) {
    lit = !lit;
    digitalWrite(LED_PIN, lit);
  }
}
