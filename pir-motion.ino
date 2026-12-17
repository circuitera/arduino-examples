// # Motion detector
// 
// Read a PIR module’s digital motion output and report its state over serial.
// 
// Project guide: https://circuitera.org/projects/pir-motion/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × HC-SR501 PIR (sensor1)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - HC-SR501 PIR (sensor1) · VCC · Uno · 5V · Power connection
// - HC-SR501 PIR (sensor1) · GND · Uno · GND.2 · Ground reference
// - HC-SR501 PIR (sensor1) · OUT · Uno · 2 · Match this terminal to the sketch

void setup() { Serial.begin(9600); pinMode(2, INPUT); }
void loop() {
  Serial.println(digitalRead(2) ? "Motion" : "Clear");
  delay(250);
}
