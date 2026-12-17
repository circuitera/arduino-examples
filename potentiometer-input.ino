// # Read a knob
// 
// Explore the Uno ADC range by turning a potentiometer from end to end.
// 
// Project guide: https://circuitera.org/projects/potentiometer-input/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × Potentiometer (pot1)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - Potentiometer (pot1) · VCC · Uno · 5V · Power connection
// - Potentiometer (pot1) · GND · Uno · GND.2 · Ground reference
// - Potentiometer (pot1) · SIG · Uno · A0 · Match this terminal to the sketch

void setup() { Serial.begin(9600); }
void loop() {
  Serial.print("adc:"); Serial.println(analogRead(A0));
  delay(100);
}
