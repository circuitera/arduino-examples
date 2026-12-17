// # Ultrasonic Lap Counter
// 
// Count passes by listening to the number of beeps.
// 
// Project guide: https://circuitera.org/projects/laps/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × HC-SR04 distance sensor
// - 1 × Passive piezo buzzer
// - 6 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - HC-SR04 · VCC · TRIG · ECHO · GND · Face the two round sensors toward you. Find VCC on the left.
// - Piezo · − left, + right · Use a passive piezo. Place the leg marked + on the right.
// - Uno 5V · Sensor VCC · Use the strip with VCC.
// - Uno GND · Sensor GND · Use GND beside 5V.
// - D5 · Sensor TRIG · Find TRIG beside VCC.
// - D6 · Sensor ECHO · Find ECHO beside GND.
// - Uno GND · Piezo − · Use the ground next to VIN.
// - D9 · Piezo + · Use the strip under the + mark.

const byte TRIG_PIN = 5;
const byte ECHO_PIN = 6;
const byte BUZZER_PIN = 9;
void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
}
int distanceCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  unsigned long duration = pulseIn(ECHO_PIN, HIGH, 25000);
  return duration / 58;
}
byte laps = 0;
bool ready = true;
void announce() {
  for (byte i = 0; i < laps; i++) {
    tone(BUZZER_PIN, 880, 80);
    delay(150);
  }
}
void loop() {
  int cm = distanceCm();
  if (cm >= 30) ready = true;
  if (ready && cm >= 2 && cm <= 20) {
    ready = false;
    laps = laps % 5 + 1;
    announce();
  }
  delay(70);
}
