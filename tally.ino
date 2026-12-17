// # OLED Tally Counter
// 
// Tap to count. Hold for one second to reset the total.
// 
// Project guide: https://circuitera.org/projects/tally/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × 5 V compatible SSD1306 OLED · 128 × 64 · I²C 0x3C
// - 1 × 6 mm pushbutton
// - 6 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - OLED · GND · VCC · SCL · SDA · Use a 5 V-compatible display. Follow its printed labels if the order differs.
// - Button · Across the gap · Straddle the center gap with the legs in columns 30 and 33.
// - Uno GND · OLED GND · Use GND beside VIN.
// - Uno 5V · OLED VCC · Match VCC on the display.
// - A5 · OLED SCL · SCL is the clock line.
// - A4 · OLED SDA · SDA carries the display data.
// - Uno GND · Button left · Use GND beside 5V and the strip below the left leg.
// - D6 · Button right · Use the strip above the upper-right leg.
// 
// ## Included headers
// 
// `Wire.h`, `Adafruit_GFX.h`, `Adafruit_SSD1306.h`

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
Adafruit_SSD1306 screen(128, 64, &Wire, -1);
const byte BUTTON_PIN = 6;
void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  if (!screen.begin(SSD1306_SWITCHCAPVCC, 0x3C)) while (true) {}
  screen.clearDisplay();
}
unsigned int total = 0;
void showTotal() {
  screen.clearDisplay();
  screen.setTextColor(SSD1306_WHITE);
  screen.setTextSize(3);
  screen.setCursor(8, 16);
  screen.print(total);
  screen.display();
}
void loop() {
  showTotal();
  while (digitalRead(BUTTON_PIN) == HIGH) delay(1);
  unsigned long start = millis();
  while (digitalRead(BUTTON_PIN) == LOW) delay(1);
  if (millis() - start >= 1000) total = 0;
  else if (millis() - start >= 25) total++;
  delay(25);
}
