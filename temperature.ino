// # Temperature Tracker
// 
// Track the room temperature and its highest and lowest readings.
// 
// Project guide: https://circuitera.org/projects/temperature/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × 5 V compatible SSD1306 OLED · 128 × 64 · I²C 0x3C
// - 1 × TMP36 · TO-92
// - 7 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - OLED · GND · VCC · SCL · SDA · Use a 5 V-compatible display. Follow its printed labels if the order differs.
// - TMP36 · 5V · OUT · GND · With the flat face toward you and legs pointing down, identify left (+), center (OUT) and right (−). Keep this order as you insert it.
// - Uno GND · OLED GND · Use GND beside VIN.
// - Uno 5V · OLED VCC · Match VCC on the display.
// - A5 · OLED SCL · SCL is the clock line.
// - A4 · OLED SDA · SDA carries the display data.
// - OLED VCC · TMP36 left (+) · Share the 5V strip at VCC with the left sensor leg.
// - OLED GND · TMP36 right (−) · Share the display ground with the right leg.
// - A0 · TMP36 output · Use the center leg. Double-check polarity before plugging in.
// 
// ## Included headers
// 
// `Wire.h`, `Adafruit_GFX.h`, `Adafruit_SSD1306.h`

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
Adafruit_SSD1306 screen(128, 64, &Wire, -1);
const byte TEMP_PIN = A0;
void setup() {
  if (!screen.begin(SSD1306_SWITCHCAPVCC, 0x3C)) while (true) {}
  screen.clearDisplay();
}
float celsius() {
  float volts = analogRead(TEMP_PIN) * 5.0 / 1023.0;
  return (volts - 0.5) * 100.0;
}
float lowTemp = 200;
float highTemp = -100;
void remember(float now) {
  lowTemp = min(lowTemp, now);
  highTemp = max(highTemp, now);
}
void loop() {
  float now = celsius();
  remember(now);
  screen.clearDisplay();
  screen.setTextColor(SSD1306_WHITE);
  screen.setTextSize(2);
  screen.setCursor(0, 0);
  screen.print("C ");
  screen.println(now, 1);
  screen.print("L ");
  screen.println(lowTemp, 1);
  screen.print("H ");
  screen.println(highTemp, 1);
  screen.display();
  delay(500);
}
