// # Button event logger
// 
// Log button transitions with timestamps and a short non-blocking debounce interval.
// 
// Project guide: https://circuitera.org/projects/button-event-logger/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × Pushbutton (button1)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - Pushbutton (button1) · 1.l · Uno · 2 · Match this terminal to the sketch
// - Pushbutton (button1) · 2.l · Uno · GND.2 · Ground reference

int lastReading = HIGH, stable = HIGH;
unsigned long changedAt = 0;
void setup() { Serial.begin(9600); pinMode(2, INPUT_PULLUP); }
void loop() {
  int reading = digitalRead(2);
  if (reading != lastReading) changedAt = millis();
  if (millis() - changedAt >= 30 && reading != stable) {
    stable = reading;
    Serial.print(millis()); Serial.println(stable == LOW ? " pressed" : " released");
  }
  lastReading = reading;
}
