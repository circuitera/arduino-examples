// # Reaction timer
// 
// Wait for an LED cue and measure a button response while rejecting early presses.
// 
// Project guide: https://circuitera.org/projects/reaction-timer/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × Resistor · 220 Ω (r-led1)
// - 1 × LED · red (led1)
// - 1 × Pushbutton (button1)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - Uno · 13 · Resistor (r-led1) · 1 · Match this terminal to the sketch
// - Resistor (r-led1) · 2 · LED (led1) · A · Match this terminal to the sketch
// - LED (led1) · C · Uno · GND.1 · Ground reference
// - Pushbutton (button1) · 1.l · Uno · 2 · Match this terminal to the sketch
// - Pushbutton (button1) · 2.l · Uno · GND.2 · Ground reference

unsigned long readyAt, litAt;
bool lit = false, finished = false;
void setup() {
  Serial.begin(9600); pinMode(2, INPUT_PULLUP); pinMode(13, OUTPUT);
  randomSeed(analogRead(A5)); readyAt = millis() + random(1500, 4000);
  Serial.println("Wait for the LED, then press.");
}
void loop() {
  if (finished) return;
  if (!lit && (long)(millis() - readyAt) >= 0) {
    digitalWrite(13, HIGH); lit = true; litAt = millis();
  }
  if (digitalRead(2) == LOW) {
    if (!lit) Serial.println("Too early. Restart to try again.");
    else { Serial.print("Reaction ms: "); Serial.println(millis() - litAt); }
    digitalWrite(13, LOW); finished = true;
  }
}
