#include <Arduino.h>
#include "pin_config.h"
#include "LAB2_ex3.h"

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

static int count = 0;
int ex3_state = NUM_0;

void IRAM_ATTR inter() {
  ex3_state = ex3_state + 1;
  if (ex3_state > NUM_9) ex3_state = NUM_0;
  count=1;
  delay(150);
}

void ex3_init() {
  Serial.begin(9600);
  pinMode(sw1, INPUT_PULLUP);
  ex3_state = NUM_0;
  Serial.println(ex3_state);
  attachInterrupt(digitalPinToInterrupt(sw1), inter, FALLING);
}

void ex3_update() {
  switch (ex3_state) {

      case NUM_0:if(count == 1 ){ Serial.println(0);  count = 0 ;} break;
      case NUM_1:if(count == 1 ){ Serial.println(1);  count = 0 ;} break;
      case NUM_2:if(count == 1 ){ Serial.println(2);  count = 0 ;} break;
      case NUM_3:if(count == 1 ){ Serial.println(3);  count = 0 ;} break;
      case NUM_4:if(count == 1 ){ Serial.println(4);  count = 0 ;} break;
      case NUM_5:if(count == 1 ){ Serial.println(5);  count = 0 ;} break;
      case NUM_6:if(count == 1 ){ Serial.println(6);  count = 0 ;} break;
      case NUM_7:if(count == 1 ){ Serial.println(7);  count = 0 ;} break;
      case NUM_8:if(count == 1 ){ Serial.println(8);  count = 0 ;} break;
      case NUM_9:if(count == 1 ){ Serial.println(9);  count = 0 ;} break;
  }
  
}