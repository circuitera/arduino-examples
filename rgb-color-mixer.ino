// # RGB color mixer
// 
// Mix three independently driven PWM channels in a common-cathode RGB LED.
// 
// Project guide: https://circuitera.org/projects/rgb-color-mixer/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × RGB LED (rgb1)
// - 1 × Resistor · 220 Ω (r0)
// - 1 × Resistor · 220 Ω (r1)
// - 1 × Resistor · 220 Ω (r2)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - RGB LED (rgb1) · COM · Uno · GND.1 · Ground reference
// - Uno · 9 · Resistor (r0) · 1 · Match this terminal to the sketch
// - Resistor (r0) · 2 · RGB LED (rgb1) · R · Match this terminal to the sketch
// - Uno · 10 · Resistor (r1) · 1 · Match this terminal to the sketch
// - Resistor (r1) · 2 · RGB LED (rgb1) · G · Match this terminal to the sketch
// - Uno · 11 · Resistor (r2) · 1 · Match this terminal to the sketch
// - Resistor (r2) · 2 · RGB LED (rgb1) · B · Match this terminal to the sketch

void setup() {
  pinMode(9, OUTPUT); pinMode(10, OUTPUT); pinMode(11, OUTPUT);
}
void loop() {
  analogWrite(9, 128);
  analogWrite(10, 64);
  analogWrite(11, 192);
}
