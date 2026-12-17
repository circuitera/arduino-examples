// # Temperature in Celsius
// 
// Convert an analog sensor voltage into an approximate Celsius reading.
// 
// Project guide: https://circuitera.org/projects/tmp36-temperature/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × TMP36 (sensor1)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - TMP36 (sensor1) · VCC · Uno · 5V · Power connection
// - TMP36 (sensor1) · GND · Uno · GND.2 · Ground reference
// - TMP36 (sensor1) · OUT · Uno · A0 · Match this terminal to the sketch

void setup() { Serial.begin(9600); }
void loop() {
  float volts = analogRead(A0) * (5.0 / 1023.0);
  float celsius = (volts - 0.5) * 100.0;
  Serial.print("temperature:"); Serial.println(celsius);
  delay(200);
}
