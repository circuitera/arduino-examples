// # OLED Sketchpad
// 
// Draw a trail with one knob for each direction.
// 
// Project guide: https://circuitera.org/projects/sketchpad/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × 5 V compatible SSD1306 OLED · 128 × 64 · I²C 0x3C
// - 2 × 10 kΩ potentiometer
// - 10 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - OLED · GND · VCC · SCL · SDA · Use a 5 V-compatible display. Follow its printed labels if the order differs.
// - X knob · GND · SIG · VCC · Put the signal pin in the middle. The left leg goes to ground.
// - Y knob · GND · SIG · VCC · Put the signal pin in the middle. The left leg goes to ground.
// - Uno GND · OLED GND · Use GND beside VIN.
// - Uno 5V · OLED VCC · Match VCC on the display.
// - A5 · OLED SCL · SCL is the clock line.
// - A4 · OLED SDA · SDA carries the display data.
// - OLED GND · X knob GND · Connect ground to the left leg.
// - OLED VCC · X knob VCC · Connect 5V to the right leg.
// - A0 · X knob center · The center pin sends the reading to the Uno.
// - X GND · Y knob GND · Connect ground to the left leg.
// - X 5V · Y knob VCC · Connect 5V to the right leg.
// - A1 · Y knob center · The center pin sends the reading to the Uno.
// 
// ## Included headers
// 
// `Wire.h`, `Adafruit_GFX.h`, `Adafruit_SSD1306.h`

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
Adafruit_SSD1306 screen(128, 64, &Wire, -1);
const byte X_PIN = A0;
const byte Y_PIN = A1;
void setup() {
  if (!screen.begin(SSD1306_SWITCHCAPVCC, 0x3C)) while (true) {}
  screen.clearDisplay();
}
int position(byte pin, int limit) {
  int reading = analogRead(pin);
  return map(reading, 0, 1023, 0, limit);
}
void loop() {
  int x = position(X_PIN, 127);
  int y = position(Y_PIN, 63);
  screen.drawPixel(x, y, SSD1306_WHITE);
  screen.display();
  delay(10);
}
