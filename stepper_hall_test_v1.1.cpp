#include <Arduino.h>

const int HALL_PIN = 4;
const int DIR_PIN  = 20;
const int STEP_PIN = 21;
const int enable_Pin = 10; 

void setup() {
  
  Serial.begin(115200);
  pinMode(HALL_PIN, INPUT);
  pinMode(DIR_PIN, OUTPUT);
  pinMode(STEP_PIN, OUTPUT);
  pinMode(enable_Pin, OUTPUT);
  digitalWrite(DIR_PIN, HIGH);
  digitalWrite(enable_Pin, LOW);
  Serial.println("Sensor ready");
}

void loop() {

  int state = digitalRead(HALL_PIN);
  if (state == LOW) {
  digitalWrite(STEP_PIN, HIGH);
  delayMicroseconds(100);
  digitalWrite(STEP_PIN, LOW);
  delayMicroseconds(100);
  Serial.println("motor HIGH");
  }  else {
  Serial.println("motor LOW");
  }
  
delay(100);
}