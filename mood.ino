// # Mood Light
// 
// Turn three knobs to blend red, green and blue into your own colors.
// 
// Project guide: https://circuitera.org/projects/mood/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × Common-cathode RGB LED
// - 3 × 220 Ω resistors
// - 3 × 10 kΩ potentiometers
// - 13 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - RGB LED · R · − · G · B · Check the common-cathode LED pinout. Put the longest leg in column 14.
// - Red resistor · Red leg → across gap · Bridge the center gap with a 220 Ω resistor in the red leg’s column.
// - Green resistor · Green leg → across gap · Bridge the center gap with a 220 Ω resistor in the green leg’s column.
// - Blue resistor · Blue leg → across gap · Bridge the center gap with a 220 Ω resistor in the blue leg’s column.
// - Red knob · GND · SIG · VCC · Put the red knob’s middle pin in column 27. Keep GND on the left.
// - Green knob · GND · SIG · VCC · Put the green knob’s middle pin in column 40. Keep GND on the left.
// - Blue knob · GND · SIG · VCC · Put the blue knob’s middle pin in column 53. Keep GND on the left.
// - Uno GND · RGB common · Run a black wire to the strip with the longest LED leg.
// - D3 · Red resistor · Connect the lower end of the red resistor to D3.
// - D5 · Green resistor · Connect the lower end of the green resistor to D5.
// - D6 · Blue resistor · Connect the lower end of the blue resistor to D6.
// - Uno GND · Red knob GND · Connect GND beside 5V to the left leg of the first knob.
// - Uno 5V · Red knob VCC · Connect 5V to the right leg of the first knob.
// - Red GND · Green GND · Join the left legs so the knobs share ground.
// - Red VCC · Green VCC · Join the right legs so both knobs have 5V.
// - Green GND · Blue GND · Join the left legs so the knobs share ground.
// - Green VCC · Blue VCC · Join the right legs so both knobs have 5V.
// - A0 · Red knob SIG · Connect the middle leg of the red knob to A0.
// - A1 · Green knob SIG · Connect the middle leg of the green knob to A1.
// - A2 · Blue knob SIG · Connect the middle leg of the blue knob to A2.

const byte RED = 3;
const byte GREEN = 5;
const byte BLUE = 6;
const byte RED_KNOB = A0;
const byte GREEN_KNOB = A1;
const byte BLUE_KNOB = A2;
void setup() {
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(BLUE, OUTPUT);
}
void mix(byte r, byte g, byte b) {
  analogWrite(RED, r);
  analogWrite(GREEN, g);
  analogWrite(BLUE, b);
}
byte level(byte pin) {
  return analogRead(pin) / 4;
}
void loop() {
  byte r = level(RED_KNOB);
  byte g = level(GREEN_KNOB);
  byte b = level(BLUE_KNOB);
  mix(r, g, b);
  delay(10);
}
