// # Serial counter
// 
// Start with a board-only sketch and inspect a repeating message and counter.
// 
// Project guide: https://circuitera.org/projects/serial-hello/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - Uno R3 · USB data cable · No external components are needed. Use Serial Monitor at 9600 baud.

unsigned long counter = 0;
void setup() { Serial.begin(9600); }
void loop() {
  Serial.print("Hello Circuitera #"); Serial.println(counter++);
  delay(1000);
}
