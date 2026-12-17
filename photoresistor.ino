// # Light sensor
// 
// Read a light-dependent resistor as part of a voltage divider and inspect its analog reading.
// 
// Project guide: https://circuitera.org/projects/photoresistor/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × LDR (sensor1)
// - 1 × Resistor · 10000 Ω (divider)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - LDR (sensor1) · 1 · Uno · 5V · Power connection
// - LDR (sensor1) · 2 · Uno · A0 · Match this terminal to the sketch
// - LDR (sensor1) · 2 · Resistor (divider) · 1 · Match this terminal to the sketch
// - Resistor (divider) · 2 · Uno · GND.2 · Ground reference

void setup() { Serial.begin(9600); }
void loop() {
  Serial.print("light:"); Serial.println(analogRead(A0));
  delay(100);
}
