// # Parking indicator
// 
// Light a warning LED when an ultrasonic target is closer than 30 cm.
// 
// Project guide: https://circuitera.org/projects/parking-sensor/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × HC-SR04 (sensor1)
// - 1 × Resistor · 220 Ω (r-led1)
// - 1 × LED · orange (led1)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - HC-SR04 (sensor1) · VCC · Uno · 5V · Power connection
// - HC-SR04 (sensor1) · GND · Uno · GND.2 · Ground reference
// - HC-SR04 (sensor1) · TRIG · Uno · 7 · Match this terminal to the sketch
// - HC-SR04 (sensor1) · ECHO · Uno · 8 · Match this terminal to the sketch
// - Uno · 9 · Resistor (r-led1) · 1 · Match this terminal to the sketch
// - Resistor (r-led1) · 2 · LED (led1) · A · Match this terminal to the sketch
// - LED (led1) · C · Uno · GND.1 · Ground reference

float readDistance() {
  digitalWrite(7, LOW); delayMicroseconds(2);
  digitalWrite(7, HIGH); delayMicroseconds(10); digitalWrite(7, LOW);
  unsigned long us = pulseIn(8, HIGH, 30000);
  return us ? us * 0.0343 / 2.0 : -1;
}
void setup() {
  Serial.begin(9600); pinMode(7, OUTPUT); pinMode(8, INPUT); pinMode(9, OUTPUT);
}
void loop() {
  float cm = readDistance();
  digitalWrite(9, cm > 0 && cm < 30);
  if (cm < 0) Serial.println("No echo");
  else { Serial.print("distance:"); Serial.println(cm); }
  delay(100);
}
