#include <Arduino.h>

const int HALL_PIN = 21;

void setup() {
  Serial.begin(115200);
  pinMode(HALL_PIN, INPUT);
  Serial.println("Sensor ready");
}

void loop() {
  int state = digitalRead(HALL_PIN);
  
  if (state == HIGH) {
    Serial.println("Magnet erkannt");
  } else {
    Serial.println("Kein Magnet");
  }
  
  delay(100);
}