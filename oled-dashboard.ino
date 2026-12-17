// # OLED dashboard
// 
// Show a live potentiometer reading, estimated voltage, and proportional bar on an OLED.
// 
// Project guide: https://circuitera.org/projects/oled-dashboard/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × Potentiometer (pot1)
// - 1 × SSD1306 OLED (oled1)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - Potentiometer (pot1) · VCC · Uno · 5V · Power connection
// - Potentiometer (pot1) · GND · Uno · GND.2 · Ground reference
// - Potentiometer (pot1) · SIG · Uno · A0 · Match this terminal to the sketch
// - SSD1306 OLED (oled1) · VCC · Uno · 3.3V · Power connection
// - SSD1306 OLED (oled1) · GND · Uno · GND.1 · Ground reference
// - SSD1306 OLED (oled1) · SDA · Uno · A4 · Match this terminal to the sketch
// - SSD1306 OLED (oled1) · SCL · Uno · A5 · Match this terminal to the sketch
// 
// ## Included headers
// 
// `Wire.h`, `Adafruit_GFX.h`, `Adafruit_SSD1306.h`

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
Adafruit_SSD1306 display(128, 64, &Wire, -1);
void startDisplay() {
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) while (true) {}
  display.clearDisplay(); display.setTextSize(1); display.setTextColor(SSD1306_WHITE);
}
void setup() { startDisplay(); }
void loop() {
  int sample = analogRead(A0);
  display.clearDisplay(); display.setCursor(0, 0);
  display.println("ANALOG DASHBOARD");
  display.print("ADC: "); display.println(sample);
  display.print("Volts: "); display.println(sample * 5.0 / 1023.0, 2);
  display.drawRect(0, 42, 128, 12, SSD1306_WHITE);
  display.fillRect(2, 44, map(sample, 0, 1023, 0, 124), 8, SSD1306_WHITE);
  display.display(); delay(100);
}
