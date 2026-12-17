// # Parking Assistant
// 
// Build a tabletop distance sensor. Slide a toy car closer to make the beeps and flashes speed up.
// 
// Project guide: https://circuitera.org/projects/parking/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × HC-SR04 ultrasonic sensor
// - 1 × Passive piezo buzzer
// - 1 × Red LED
// - 1 × 220 Ω resistor
// - 8 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - HC-SR04 · VCC · TRIG · ECHO · GND · Face the two round sensors toward you. VCC goes on the left and GND on the right.
// - Piezo · − left, + right · Look for the + mark. Place that leg on the right. Use a passive piezo.
// - Red LED · Short leg left, long leg right · Set the LED above the gap. Its short leg goes on the left, by the flat edge.
// - 220 Ω resistor · LED short leg → free strip · Use the 220 Ω resistor (red, red, brown, gold). Line up one end with the short leg. Put the other four columns to the right.
// - Uno 5V · Sensor VCC · Connect the red wire to the strip under VCC.
// - Uno GND · Sensor GND · Use the GND beside 5V. Follow the black wire to the sensor’s GND pin.
// - D5 · TRIG · Run the yellow wire to TRIG, the second pin from the left.
// - D6 · ECHO · Run the green wire to ECHO, beside TRIG.
// - Uno GND · Piezo − · Connect GND beside VIN to the negative piezo leg.
// - D9 · Piezo + · Connect D9 to the leg marked +.
// - Piezo − · Resistor · Share the piezo’s ground with the free end of the resistor.
// - D2 · LED long leg · Plug the red wire into the strip with the long leg.

const byte TRIG_PIN = 5;
const byte ECHO_PIN = 6;
const byte PIEZO_PIN = 9;
const byte LED_PIN = 2;
void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(PIEZO_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);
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
void signalOn() {
  digitalWrite(LED_PIN, HIGH);
  tone(PIEZO_PIN, 700);
}
void signalOff() {
  digitalWrite(LED_PIN, LOW);
  noTone(PIEZO_PIN);
}
void chirp(int cm) {
  signalOn();
  delay(80);
  signalOff();
  delay(cm * 15);
}
void loop() {
  int cm = distanceCm();
  if (cm == 0 || cm > 40) {
    signalOff();
  } else if (cm <= 5) {
    signalOn();
  } else {
    chirp(cm);
  }
  delay(70);
}
