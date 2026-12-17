// # OLED distance meter
// 
// Combine an ultrasonic measurement and OLED output without relying on a serial window.
// 
// Project guide: https://circuitera.org/projects/oled-distance/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × HC-SR04 (sensor1)
// - 1 × SSD1306 OLED (oled1)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - HC-SR04 (sensor1) · VCC · Uno · 5V · Power connection
// - HC-SR04 (sensor1) · GND · Uno · GND.2 · Ground reference
// - HC-SR04 (sensor1) · TRIG · Uno · 7 · Match this terminal to the sketch
// - HC-SR04 (sensor1) · ECHO · Uno · 8 · Match this terminal to the sketch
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
float readDistance() {
  digitalWrite(7, LOW); delayMicroseconds(2);
  digitalWrite(7, HIGH); delayMicroseconds(10); digitalWrite(7, LOW);
  unsigned long us = pulseIn(8, HIGH, 30000);
  return us ? us * 0.0343 / 2.0 : -1;
}
void setup() { pinMode(7, OUTPUT); pinMode(8, INPUT); startDisplay(); }
void loop() {
  float cm = readDistance();
  display.clearDisplay(); display.setCursor(0, 0);
  display.println("DISTANCE");
  if (cm < 0) display.println("No echo");
  else { display.print(cm, 1); display.println(" cm"); }
  display.display(); delay(150);
}
