// # Button-controlled LED
// 
// Build an Arduino Uno pushbutton circuit that lights an LED only while the button is pressed. Learn INPUT_PULLUP and active-low logic without adding a separate pull-up resistor.
// 
// Project guide: https://circuitera.org/projects/button-led/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 / ATmega328P
// - 1 × Momentary normally-open pushbutton
// - 1 set × LED and 220 Ω series resistor
// - 1 × Breadboard
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - D13 · 220 Ω resistor → LED anode (+) · Keep the resistor in series with the LED
// - LED cathode (−) · Arduino GND · Check polarity: short lead / flat side on a typical LED
// - D2 · One switch contact · The input uses the Uno’s internal pull-up
// - Other switch contact · Arduino GND · Pressing the switch must connect D2 to ground; 1.l and 2.l in the saved circuit

void setup() {
  pinMode(2, INPUT_PULLUP);
  pinMode(13, OUTPUT);
}
void loop() {
  digitalWrite(13, digitalRead(2) == LOW);
}
