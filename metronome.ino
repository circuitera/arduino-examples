// # Adjustable Metronome
// 
// Set a steady beat from 60 to 180 beats per minute.
// 
// Project guide: https://circuitera.org/projects/metronome/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × 10 kΩ potentiometer
// - 1 × Passive piezo buzzer
// - 5 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - Knob · GND · SIG · VCC · Put the signal pin in the middle. The left leg goes to ground.
// - Piezo · − left, + right · Use a passive piezo. Place the leg marked + on the right.
// - Uno GND · Knob GND · Connect ground to the left leg.
// - Uno 5V · Knob VCC · Connect 5V to the right leg.
// - A0 · Knob center · The center pin sends the reading to the Uno.
// - Uno GND · Piezo − · Use the ground next to VIN.
// - D9 · Piezo + · Use the strip under the + mark.

const byte BUZZER_PIN = 9;
const byte KNOB_PIN = A0;
void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
}
int tempo() {
  int reading = analogRead(KNOB_PIN);
  return map(reading, 0, 1023, 60, 180);
}
void loop() {
  unsigned long interval = 60000UL / tempo();
  tone(BUZZER_PIN, 1000, 40);
  delay(interval);
}
