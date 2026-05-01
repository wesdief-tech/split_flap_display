#include <Arduino.h>

const int HALL_PIN   = 4;
const int DIR_PIN    = 20;
const int STEP_PIN   = 21;
const int ENABLE_PIN = 10;

unsigned long lastPrint = 0;
const int PRINT_INTERVAL = 500; //ms

void setup() {
  Serial.begin(115200);
  pinMode(HALL_PIN,   INPUT);
  pinMode(DIR_PIN,    OUTPUT);
  pinMode(STEP_PIN,   OUTPUT);
  pinMode(ENABLE_PIN, OUTPUT);
  
  digitalWrite(DIR_PIN,    HIGH);
  digitalWrite(ENABLE_PIN, LOW);
  
  Serial.println("Sensor ready");
}

void loop() {
  int state = digitalRead(HALL_PIN);
  
  if (state == LOW) {
    digitalWrite(STEP_PIN, HIGH);
    delayMicroseconds(100);
    digitalWrite(STEP_PIN, LOW);
    delayMicroseconds(100);
  }

  if (millis() - lastPrint >= PRINT_INTERVAL) {
    lastPrint = millis();
    Serial.println(state == LOW ? "Motor HIGH" : "Motor LOW");
  }
}