// # Pixel Pet
// 
// Draw a tiny face on an OLED screen. Give your pet a wink whenever you press a button.
// 
// Project guide: https://circuitera.org/projects/pixel/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × 5 V compatible SSD1306 OLED · I²C, 128 × 64, address 0x3C
// - 1 × 6 mm pushbutton
// - 6 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - OLED · GND · VCC · SCL · SDA · Read the labels before wiring. This 5 V-compatible display has GND on the left. If yours differs, follow the labels, not the hole numbers.
// - Button · Across the gap · Straddle the center gap. Put the left pair of legs in column 30 and the right pair in 33.
// - Uno GND · OLED GND · Use the GND beside VIN. Match the display’s GND label.
// - Uno 5V · OLED VCC · Run the red wire to VCC on the 5 V-compatible display.
// - A5 · OLED SCL · Connect the clock pin, SCL, to A5.
// - A4 · OLED SDA · Connect the data pin, SDA, to A4.
// - Uno GND · Button left · Use the GND next to 5V. Connect it just below the button’s lower-left leg.
// - D6 · Button right · Run the blue wire to the strip above the button’s upper-right leg.
// 
// ## Included headers
// 
// `Wire.h`, `Adafruit_GFX.h`, `Adafruit_SSD1306.h`

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
const byte BUTTON_PIN = 6;
Adafruit_SSD1306 screen(128, 64, &Wire, -1);
void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  if (!screen.begin(SSD1306_SWITCHCAPVCC, 0x3C)) while (true) {}
}
void face() {
  screen.clearDisplay();
  screen.fillCircle(42, 24, 5, SSD1306_WHITE);
  screen.drawLine(50, 42, 64, 48, SSD1306_WHITE);
  screen.drawLine(64, 48, 78, 42, SSD1306_WHITE);
}
void rightEye(bool closed) {
  if (closed) {
    screen.drawLine(80, 24, 92, 24, SSD1306_WHITE);
  } else {
    screen.fillCircle(86, 24, 5, SSD1306_WHITE);
  }
}
void loop() {
  face();
  rightEye(digitalRead(BUTTON_PIN) == LOW);
  screen.display();
  delay(30);
}
