#include "HardwareSerial.h"
#include "Arduino.h"
#pragma once

long long prevMillis = 0;

long long timer(bool (* process) ()){
  if(!process()) return -1;

  prevMillis = millis();
  
  while(process());
  
  return millis() - prevMillis;
}

void timerProcess(long long time, int (* funct)()) {
  if(time == -1) return 0;
  
  long long prev = millis();

  while (millis() - prev < time) {
    funct();
  }

  Serial.print((int)time/1000);
  Serial.print(":");
  Serial.println((int)time % 1000);
}