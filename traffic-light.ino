// # Traffic light
// 
// Sequence three separately wired LEDs through red, green, and yellow phases.
// 
// Project guide: https://circuitera.org/projects/traffic-light/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × Resistor · 220 Ω (r-led11)
// - 1 × LED · red (led11)
// - 1 × Resistor · 220 Ω (r-led12)
// - 1 × LED · yellow (led12)
// - 1 × Resistor · 220 Ω (r-led13)
// - 1 × LED · green (led13)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - Uno · 11 · Resistor (r-led11) · 1 · Match this terminal to the sketch
// - Resistor (r-led11) · 2 · LED (led11) · A · Match this terminal to the sketch
// - LED (led11) · C · Uno · GND.1 · Ground reference
// - Uno · 12 · Resistor (r-led12) · 1 · Match this terminal to the sketch
// - Resistor (r-led12) · 2 · LED (led12) · A · Match this terminal to the sketch
// - LED (led12) · C · Uno · GND.1 · Ground reference
// - Uno · 13 · Resistor (r-led13) · 1 · Match this terminal to the sketch
// - Resistor (r-led13) · 2 · LED (led13) · A · Match this terminal to the sketch
// - LED (led13) · C · Uno · GND.1 · Ground reference

const int red = 11, yellow = 12, green = 13;
void setup() {
  pinMode(red, OUTPUT); pinMode(yellow, OUTPUT); pinMode(green, OUTPUT);
}
void loop() {
  digitalWrite(red, HIGH); delay(2000); digitalWrite(red, LOW);
  digitalWrite(green, HIGH); delay(2000); digitalWrite(green, LOW);
  digitalWrite(yellow, HIGH); delay(700); digitalWrite(yellow, LOW);
}
