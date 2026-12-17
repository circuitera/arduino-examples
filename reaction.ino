// # Reaction Rush
// 
// Wait for the red light, then tap the button. Beat 400 milliseconds to earn three quick flashes.
// 
// Project guide: https://circuitera.org/projects/reaction/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3
// - 1 × 830-point breadboard
// - 1 × Red LED
// - 1 × 220 Ω resistor
// - 1 × 6 mm pushbutton
// - 4 × Male-to-male jumper wires
// - 1 × USB data cable
// 
// ## Wiring
// 
// - Red LED · Short leg left, long leg right · Set the LED above the gap. Its short leg goes on the left, by the flat edge.
// - 220 Ω resistor · LED short leg → free strip · Use the 220 Ω resistor (red, red, brown, gold). Line up one end with the short leg. Put the other four columns to the right.
// - Button · Across the gap · Straddle the center gap. Put the left pair of legs in column 30 and the right pair in 33.
// - Uno GND · Resistor · Connect GND beside D13 to the free end of the resistor.
// - D2 · LED long leg · Connect the red wire above the long leg of the LED.
// - Uno GND · Button left · Use the GND next to 5V. Connect it just below the button’s lower-left leg.
// - D6 · Button right · Run the blue wire to the strip above the button’s upper-right leg.

const byte LED_PIN = 2;
const byte BUTTON_PIN = 6;
void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  randomSeed(analogRead(A0));
}
void startRound() {
  delay(random(1000, 3001));
  while (digitalRead(BUTTON_PIN) == LOW) delay(1);
  digitalWrite(LED_PIN, HIGH);
}
unsigned long timePress() {
  unsigned long start = millis();
  while (digitalRead(BUTTON_PIN) == HIGH) delay(1);
  return millis() - start;
}
void score(byte count) {
  digitalWrite(LED_PIN, LOW);
  delay(350);
  for (byte i = 0; i < count; i++) {
    digitalWrite(LED_PIN, HIGH);
    delay(120);
    digitalWrite(LED_PIN, LOW);
    delay(160);
  }
}
void loop() {
  startRound();
  if (timePress() < 400) score(3);
  else score(1);
}
