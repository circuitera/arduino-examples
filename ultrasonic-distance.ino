// # Measure distance
// 
// Read an HC-SR04 ultrasonic distance sensor with an Arduino Uno and inspect labeled samples in Serial Monitor and Serial Plotter. Learn echo timing, the round-trip calculation and an explicit No echo timeout.
// 
// Project guide: https://circuitera.org/projects/ultrasonic-distance/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 / ATmega328P, a 5 V AVR board
// - 1 × HC-SR04 ultrasonic module with its pin labels checked
// - 1 set × USB data cable for upload and serial output
// - 1 × Four jumper wires; a breadboard if needed
// 
// ## Wiring
// 
// - 5V · HC-SR04 VCC · Use this tutorial with a 5 V AVR board
// - GND · HC-SR04 GND · Common reference
// - D7 · HC-SR04 TRIG · Trigger output
// - D8 · HC-SR04 ECHO · Echo input; HC-SR04 output is 5 V

const int triggerPin = 7;
const int echoPin = 8;
void setup() {
  Serial.begin(9600);
  pinMode(triggerPin, OUTPUT);
  pinMode(echoPin, INPUT);
}
void loop() {
  digitalWrite(triggerPin, LOW);
  delayMicroseconds(2);
  digitalWrite(triggerPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(triggerPin, LOW);
  unsigned long duration = pulseIn(echoPin, HIGH, 30000);
  if (duration == 0) {
    Serial.println("No echo");
  } else {
    float distanceCm = duration * 0.0343 / 2.0;
    Serial.print("distance:");
    Serial.println(distanceCm);
  }
  delay(100);
}
