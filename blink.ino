// # Blink
// 
// Build your first Arduino Uno LED circuit and learn digital outputs and timing. The LED turns on for one second, then off for one second; the onboard LED lets you try the code before wiring an external LED.
// 
// Project guide: https://circuitera.org/projects/blink/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 / ATmega328P, the board used by this lesson
// - 1 × USB data cable for physical upload
// - 1 set × Optional external LED and 220 Ω resistor
// - 1 set × Breadboard and jumper wires for the external LED
// 
// ## Wiring
// 
// - D13 · 220 Ω resistor · Series current limiting
// - Resistor · LED anode (+) · Long lead on a typical LED
// - LED cathode (−) · GND · Short lead / flat side on a typical LED

const int ledPin = 13;
void setup() {
  pinMode(ledPin, OUTPUT);
}
void loop() {
  digitalWrite(ledPin, HIGH);
  delay(1000);
  digitalWrite(ledPin, LOW);
  delay(1000);
}
