#include <Arduino.h>
#include "pin_config.h"
#include "LAB2_ex4.h"

enum {
  NUM_0 = 0,
  NUM_1,
  NUM_2,
  NUM_3,
  NUM_4,
  NUM_5,
  NUM_6,
  NUM_7,
  NUM_8,
  NUM_9
};

static volatile int count = 0;
static volatile int ex4_state = NUM_0;

static void IRAM_ATTR inter_up() {
  static unsigned long last_up = 0;
  unsigned long now = millis();

  if (now - last_up >= 150) {
    last_up = now;
    int next = ex4_state + 1;
    if (next > NUM_9) next = NUM_0;
    ex4_state = next;
    count = 1;
  }
}

static void IRAM_ATTR inter_down() {
  static unsigned long last_down = 0;
  unsigned long now = millis();

  if (now - last_down >= 150) {
    last_down = now;
    int next = ex4_state - 1;
    if (next < NUM_0) next = NUM_9;
    ex4_state = next;
    count = 1;
  }
}

void ex4_init() {
  Serial.begin(9600);
  pinMode(sw1, INPUT_PULLUP);
  pinMode(sw2, INPUT_PULLUP);
  ex4_state = NUM_0;
  count = 0;
  Serial.println(ex4_state);
  attachInterrupt(digitalPinToInterrupt(sw1), inter_up, FALLING);
  attachInterrupt(digitalPinToInterrupt(sw2), inter_down, FALLING);
}

void ex4_update() {
  switch (ex4_state) {
    case NUM_0: if (count == 1) { count = 0; Serial.println(0); } break;
    case NUM_1: if (count == 1) { count = 0; Serial.println(1); } break;
    case NUM_2: if (count == 1) { count = 0; Serial.println(2); } break;
    case NUM_3: if (count == 1) { count = 0; Serial.println(3); } break;
    case NUM_4: if (count == 1) { count = 0; Serial.println(4); } break;
    case NUM_5: if (count == 1) { count = 0; Serial.println(5); } break;
    case NUM_6: if (count == 1) { count = 0; Serial.println(6); } break;
    case NUM_7: if (count == 1) { count = 0; Serial.println(7); } break;
    case NUM_8: if (count == 1) { count = 0; Serial.println(8); } break;
    case NUM_9: if (count == 1) { count = 0; Serial.println(9); } break;
  }
}