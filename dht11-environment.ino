// # Temperature and humidity
// 
// Read temperature and humidity using the DHT library and a powered sensor with a DATA pull-up.
// 
// Project guide: https://circuitera.org/projects/dht11-environment/
// 
// ## Materials
// 
// - 1 × Arduino Uno R3 (uno)
// - 1 × DHT11 (sensor1)
// - 1 × Resistor · 10000 Ω (pullup)
// - 1 set × USB data cable and jumper wires for physical hardware
// 
// ## Wiring
// 
// - DHT11 (sensor1) · VCC · Uno · 5V · Power connection
// - DHT11 (sensor1) · GND · Uno · GND.1 · Ground reference
// - DHT11 (sensor1) · DATA · Uno · 2 · Match this terminal to the sketch
// - Resistor (pullup) · 1 · Uno · 5V · Power connection
// - Resistor (pullup) · 2 · DHT11 (sensor1) · DATA · Match this terminal to the sketch
// 
// ## Included headers
// 
// `DHT.h`

#include <DHT.h>
DHT sensor(2, DHT11);
void setup() { Serial.begin(9600); sensor.begin(); }
void loop() {
  float temperature = sensor.readTemperature();
  float humidity = sensor.readHumidity();
  if (isnan(temperature) || isnan(humidity)) {
    Serial.println("Read failed");
  } else {
    Serial.print("temperature:"); Serial.print(temperature);
    Serial.print(" humidity:"); Serial.println(humidity);
  }
  delay(2000);
}
