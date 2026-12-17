// # OLED greeting
// 
// Render real text through Adafruit GFX into the SSD1306 framebuffer.
// 
// Project guide: https://circuitera.org/projects/oled-hello/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × SSD1306 OLED (oled1)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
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
void setup() {
  startDisplay(); display.setCursor(0, 8);
  display.println("Hello Circuitera");
  display.println("128 x 64 OLED"); display.display();
}
void loop() {}
