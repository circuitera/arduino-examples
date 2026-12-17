// # Blink Speed Dial
// 
// Turn a knob to slow down a blinking light.
// 
// Project guide: https://circuitera.org/projects/dial/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × Red LED
// - 1 × 220 Ω resistor
// - 1 × 10 kΩ potentiometer
// - 5 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - Red LED · Short leg left, long leg right · Set the LED above the gap. Its short leg goes on the left, by the flat edge.
// - 220 Ω resistor · LED short leg → free strip · Use the 220 Ω resistor (red, red, brown, gold). Line up one end with the short leg. Put the other four columns to the right.
// - Knob · GND · SIG · VCC · Put the signal pin in the middle. The left leg goes to ground.
// - Uno GND · 220 Ω resistor · Use GND by D13 and the free end of the resistor.
// - D2 · LED long leg · Plug in just above the long leg.
// - Uno GND · Knob GND · Connect ground to the left leg.
// - Uno 5V · Knob VCC · Connect 5V to the right leg.
// - A0 · Knob center · The center pin sends the reading to the Uno.

const byte LED_PIN = 2;
const byte KNOB_PIN = A0;
void setup() {
  pinMode(LED_PIN, OUTPUT);
}
int pauseTime() {
  int reading = analogRead(KNOB_PIN);
  return map(reading, 0, 1023, 100, 900);
}
void loop() {
  int waitMs = pauseTime();
  digitalWrite(LED_PIN, HIGH);
  delay(waitMs);
  digitalWrite(LED_PIN, LOW);
  delay(waitMs);
}
