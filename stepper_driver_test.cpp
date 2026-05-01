#include <Arduino.h>

const int DIR_PIN  = 20;
const int STEP_PIN = 21;
const int enable_Pin = 10; 

void setup() {
  pinMode(DIR_PIN, OUTPUT);
  pinMode(STEP_PIN, OUTPUT);
  pinMode(enable_Pin, OUTPUT);
  digitalWrite(DIR_PIN, HIGH);
  digitalWrite(enable_Pin, LOW);
}

void loop() {
  digitalWrite(STEP_PIN, HIGH);
  delayMicroseconds(100);
  digitalWrite(STEP_PIN, LOW);
  delayMicroseconds(100);
}