#include <Arduino.h>

const int analogPin = 1;

void setup() {
  Serial.begin(115200);

  analogReadResolution(12); // 0–4095
  analogSetPinAttenuation(analogPin, ADC_11db); // up to ~3.3V
}

void loop() {
  int adcValue = analogRead(analogPin);
  float voltage = (adcValue / 4095.0) * 3.3;

  Serial.print("ADC: ");
  Serial.print(adcValue);
  Serial.print(" | Voltage: ");
  Serial.println(voltage, 3);

  delay(500);
}