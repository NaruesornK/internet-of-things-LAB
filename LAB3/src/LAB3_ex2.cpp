#include <Arduino.h>
#include "pin_config.h"
#include "LAB3_ex2.h"

enum {
  BAT_BLINK = 0, 
  BAT_LOW,       
  BAT_MID,       
  BAT_FULL       
};

static int ex2_state = BAT_BLINK;
static unsigned long last_blink = 0;
static unsigned long last_print = 0;
static int blink = 0;

static int readVR() {
  int raw = constrain(analogRead(VR), 2, 1024);
  return map(raw, 2, 1024, 0, 100);
}

void lab3_ex2_init() {
  Serial.begin(9600);
  pinMode(VR, INPUT);
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);

  digitalWrite(LED1, 0);
  digitalWrite(LED2, 0);
  digitalWrite(LED3, 0);
  ex2_state = BAT_BLINK;
}

void lab3_ex2_update() {
  int percent = readVR();
  unsigned long now = millis();

  switch (ex2_state) {
    case BAT_FULL:
      digitalWrite(LED1, 1);
      digitalWrite(LED2, 1);
      digitalWrite(LED3, 1);
      if (percent < 75) ex2_state = BAT_MID;
      break;

    case BAT_MID:
      digitalWrite(LED1, 1);
      digitalWrite(LED2, 1);
      digitalWrite(LED3, 0);
      if (percent >= 75)     ex2_state = BAT_FULL;
      else if (percent < 50) ex2_state = BAT_LOW;
      break;

    case BAT_LOW:
      digitalWrite(LED1, 1);
      digitalWrite(LED2, 0);
      digitalWrite(LED3, 0);
      if (percent >= 50)     ex2_state = BAT_MID;
      else if (percent < 25) ex2_state = BAT_BLINK;
      break;

    case BAT_BLINK:
      if (now - last_blink >= 300) {
        last_blink = now;
        blink = !blink;
      }
      digitalWrite(LED1, blink);
      digitalWrite(LED2, 0);
      digitalWrite(LED3, 0);
      if (percent >= 25) ex2_state = BAT_LOW;
      break;
  }

  if (now - last_print >= 300) {
    last_print = now;
    Serial.printf("Battery: %d%%\n", percent);
  }
}