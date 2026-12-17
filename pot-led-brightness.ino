// # LED dimmer
// 
// Turn a potentiometer to control LED brightness through the ADC and a PWM output.
// 
// Project guide: https://circuitera.org/projects/pot-led-brightness/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × Resistor · 220 Ω (r-led1)
// - 1 × LED · red (led1)
// - 1 × Potentiometer (pot1)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - Uno · 9 · Resistor (r-led1) · 1 · Match this terminal to the sketch
// - Resistor (r-led1) · 2 · LED (led1) · A · Match this terminal to the sketch
// - LED (led1) · C · Uno · GND.1 · Ground reference
// - Potentiometer (pot1) · VCC · Uno · 5V · Power connection
// - Potentiometer (pot1) · GND · Uno · GND.2 · Ground reference
// - Potentiometer (pot1) · SIG · Uno · A0 · Match this terminal to the sketch

void setup() { pinMode(9, OUTPUT); }
void loop() {
  int sample = analogRead(A0);
  analogWrite(9, sample / 4);
  delay(10);
}
