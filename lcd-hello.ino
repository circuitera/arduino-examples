// # LCD greeting
// 
// Write two lines to a parallel HD44780 LCD using the bundled LiquidCrystal library.
// 
// Project guide: https://circuitera.org/projects/lcd-hello/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × LCD 16×2 (lcd1)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - LCD 16×2 (lcd1) · VSS · Uno · GND.1 · Ground reference
// - LCD 16×2 (lcd1) · VDD · Uno · 5V · Power connection
// - LCD 16×2 (lcd1) · V0 · Uno · GND.1 · Ground reference
// - LCD 16×2 (lcd1) · RW · Uno · GND.1 · Ground reference
// - LCD 16×2 (lcd1) · RS · Uno · 12 · Match this terminal to the sketch
// - LCD 16×2 (lcd1) · E · Uno · 11 · Match this terminal to the sketch
// - LCD 16×2 (lcd1) · D4 · Uno · 5 · Match this terminal to the sketch
// - LCD 16×2 (lcd1) · D5 · Uno · 4 · Match this terminal to the sketch
// - LCD 16×2 (lcd1) · D6 · Uno · 3 · Match this terminal to the sketch
// - LCD 16×2 (lcd1) · D7 · Uno · 2 · Match this terminal to the sketch
// 
// ## Included headers
// 
// `LiquidCrystal.h`

#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
void setup() {
  lcd.begin(16, 2);
  lcd.print("Hello Circuitera");
  lcd.setCursor(0, 1);
  lcd.print("Arduino LCD");
}
void loop() {}
