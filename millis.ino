#include "timer.h"

#define BTN 3
#define LED 13

void setup() {
  pinMode(BTN, INPUT_PULLUP);
  pinMode(LED, OUTPUT);

  Serial.begin(9600);
}

int on(){
  digitalWrite(LED, HIGH);
}

int off(){
  digitalWrite(LED, LOW);
}

bool process(){
  return !digitalRead(BTN);
}

void loop() {
  timerProcess(timer(process), on);
  off();
}
