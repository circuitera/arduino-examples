// # Live signal plot
// 
// Print a changing analog sample and a reference as two labeled numeric series.
// 
// Project guide: https://circuitera.org/projects/sensor-plotter/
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
  int sample = analogRead(A0);
  Serial.print("adc:"); Serial.print(sample);
  Serial.print(" reference:"); Serial.println(512);
  delay(50);
}
