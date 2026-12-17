// # Air Piano
// 
// Move your hand over a sensor to play five notes. Bring it closer for a higher pitch.
// 
// Project guide: https://circuitera.org/projects/air/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × HC-SR04 ultrasonic sensor
// - 1 × Passive piezo buzzer
// - 6 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - HC-SR04 · VCC · TRIG · ECHO · GND · Face the two round sensors toward you. VCC goes on the left and GND on the right.
// - Piezo · − left, + right · Look for the + mark. Place that leg on the right. Use a passive piezo.
// - Uno 5V · Sensor VCC · Connect the red wire to the strip under VCC.
// - Uno GND · Sensor GND · Use the GND beside 5V. Follow the black wire to the sensor’s GND pin.
// - D5 · TRIG · Run the yellow wire to TRIG, the second pin from the left.
// - D6 · ECHO · Run the green wire to ECHO, beside TRIG.
// - Uno GND · Piezo − · Connect GND beside VIN to the negative piezo leg.
// - D9 · Piezo + · Connect D9 to the leg marked +.

const byte TRIG_PIN = 5;
const byte ECHO_PIN = 6;
const byte PIEZO_PIN = 9;
void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(PIEZO_PIN, OUTPUT);
}
void ping() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
}
int distanceCm() {
  ping();
  unsigned long duration = pulseIn(ECHO_PIN, HIGH, 25000);
  return duration / 58;
}
int noteFor(int cm) {
  if (cm < 5 || cm >= 30) return 0;
  if (cm < 10) return 440;
  if (cm < 15) return 392;
  if (cm < 20) return 330;
  if (cm < 25) return 294;
  return 262;
}
void loop() {
  int hz = noteFor(distanceCm());
  if (hz > 0) tone(PIEZO_PIN, hz);
  else noTone(PIEZO_PIN);
  delay(70);
}
