// # Automatic Night Light
// 
// Cover a light sensor to switch on an LED at dusk.
// 
// Project guide: https://circuitera.org/projects/automatic-night-light/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × Red LED
// - 1 × 220 Ω resistor
// - 1 × Photoresistor
// - 1 × 10 kΩ resistor
// - 5 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - Red LED · Short leg left, long leg right · Set the LED above the gap. Its short leg goes on the left, by the flat edge.
// - 220 Ω resistor · LED short leg → free strip · Use the 220 Ω resistor (red, red, brown, gold). Line up one end with the short leg. Put the other four columns to the right.
// - Photoresistor · Photoresistor · either way · Leave the round striped face exposed to light. Either leg can go first.
// - 10 kΩ resistor · 10 kΩ · brown, black, orange, gold · Put one end under the right sensor leg and the other four strips to its right. Check for an orange third band.
// - Uno GND · 220 Ω resistor · Use GND by D13 and the free end of the resistor.
// - D2 · LED long leg · Plug in just above the long leg.
// - Uno 5V · Sensor left · Use the strip under the left leg.
// - Uno GND · 10 kΩ resistor · Use GND beside 5V and the free resistor end.
// - A0 · Sensor junction · Use the strip shared by the right leg and the 10 kΩ resistor.

const byte LED_PIN = 2;
const byte LIGHT_PIN = A0;
void setup() {
  pinMode(LED_PIN, OUTPUT);
}
int readLight() {
  return analogRead(LIGHT_PIN);
}
void loop() {
  int light = readLight();
  if (light < 350) digitalWrite(LED_PIN, HIGH);
  if (light > 550) digitalWrite(LED_PIN, LOW);
  delay(50);
}
