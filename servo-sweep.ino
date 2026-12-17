// # Servo sweep
// 
// Sweep a positional servo with an Arduino Uno and the bundled Servo library. Learn attach(), write(), and for loops while separating the control signal from the motor’s real power needs.
// 
// Project guide: https://circuitera.org/projects/servo-sweep/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 / ATmega328P, the supported tutorial target
// - 1 × Small positional servo such as an SG90; not a continuous-rotation servo
// - 1 set × Regulated servo supply matching the servo’s rated voltage and current
// - 1 set × USB data cable and jumper wires
// 
// ## Wiring
// 
// - D9 · Servo signal · Often orange or yellow; check the servo pinout
// - Servo supply + · Servo V+ · Use the rated regulated supply, not an I/O pin
// - Supply GND + Arduino GND · Servo GND · All signal references share ground
// 
// ## Included headers
// 
// `Servo.h`

#include <Servo.h>
Servo arm;
const int servoPin = 9;
void setup() {
  arm.attach(servoPin);
}
void loop() {
  for (int angle = 0; angle <= 180; angle++) {
    arm.write(angle);
    delay(15);
  }
  for (int angle = 180; angle >= 0; angle--) {
    arm.write(angle);
    delay(15);
  }
}
