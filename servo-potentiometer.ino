// # Steer a servo
// 
// Use a knob to request a servo angle and connect an analog input to a moving output.
// 
// Project guide: https://circuitera.org/projects/servo-potentiometer/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × Potentiometer (pot1)
// - 1 × Servo (servo1)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - Potentiometer (pot1) · VCC · Uno · 5V · Power connection
// - Potentiometer (pot1) · GND · Uno · GND.2 · Ground reference
// - Potentiometer (pot1) · SIG · Uno · A0 · Match this terminal to the sketch
// - Servo (servo1) · PWM · Uno · 9 · Match this terminal to the sketch
// - Servo (servo1) · V+ · Uno · 5V · Power connection
// - Servo (servo1) · GND · Uno · GND.1 · Ground reference
// 
// ## Included headers
// 
// `Servo.h`

#include <Servo.h>
Servo arm;
void setup() { arm.attach(9); }
void loop() {
  arm.write(map(analogRead(A0), 0, 1023, 0, 180));
  delay(20);
}
