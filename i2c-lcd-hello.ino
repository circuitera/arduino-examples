// # I²C display
// 
// Drive an LCD through a modeled PCF8574 backpack using only SDA and SCL.
// 
// Project guide: https://circuitera.org/projects/i2c-lcd-hello/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × I²C LCD 16×2 (lcd1)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - I²C LCD 16×2 (lcd1) · GND · Uno · GND.1 · Ground reference
// - I²C LCD 16×2 (lcd1) · VCC · Uno · 5V · Power connection
// - I²C LCD 16×2 (lcd1) · SDA · Uno · A4 · Match this terminal to the sketch
// - I²C LCD 16×2 (lcd1) · SCL · Uno · A5 · Match this terminal to the sketch
// 
// ## Included headers
// 
// `LiquidCrystal_I2C.h`

#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);
void setup() {
  lcd.init(); lcd.backlight();
  lcd.print("Hello Circuitera");
  lcd.setCursor(0, 1); lcd.print("I2C at 0x27");
}
void loop() {}
