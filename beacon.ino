// # Pattern Beacon
// 
// Flash a short signal followed by a long one.
// 
// Project guide: https://circuitera.org/projects/beacon/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × Red LED
// - 1 × 220 Ω resistor
// - 2 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - Red LED · Short leg left, long leg right · Set the LED above the gap. Its short leg goes on the left, by the flat edge.
// - 220 Ω resistor · LED short leg → free strip · Use the 220 Ω resistor (red, red, brown, gold). Line up one end with the short leg. Put the other four columns to the right.
// - Uno GND · 220 Ω resistor · Use GND by D13 and the free end of the resistor.
// - D2 · LED long leg · Plug in just above the long leg.

const byte LED_PIN = 2;
void setup() {
  pinMode(LED_PIN, OUTPUT);
}
void loop() {
  digitalWrite(LED_PIN, HIGH);
  delay(200);
  digitalWrite(LED_PIN, LOW);
  delay(200);
  digitalWrite(LED_PIN, HIGH);
  delay(600);
  digitalWrite(LED_PIN, LOW);
  delay(1000);
}
