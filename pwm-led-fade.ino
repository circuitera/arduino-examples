// # Fade an LED
// 
// Fade an LED smoothly with a PWM output instead of switching it only on and off.
// 
// Project guide: https://circuitera.org/projects/pwm-led-fade/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × Resistor · 220 Ω (r-led1)
// - 1 × LED · red (led1)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - Uno · 9 · Resistor (r-led1) · 1 · Match this terminal to the sketch
// - Resistor (r-led1) · 2 · LED (led1) · A · Match this terminal to the sketch
// - LED (led1) · C · Uno · GND.1 · Ground reference

void setup() { pinMode(9, OUTPUT); }
void loop() {
  for (int value = 0; value <= 255; value++) {
    analogWrite(9, value);
    delay(5);
  }
  for (int value = 255; value >= 0; value--) {
    analogWrite(9, value);
    delay(5);
  }
}
