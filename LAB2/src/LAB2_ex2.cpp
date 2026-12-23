    #include <Arduino.h>

    #include "LAB2_ex2.h"
    #include "pin_config.h"
    enum {
    LAB2_Led1_Off = 0,
    LAB2_Led1_On = 1
    };

int Lab2_state ;
int count = 0;

    void Lab2_init(){
        pinMode(sw1,INPUT_PULLUP);
        pinMode(LED1,OUTPUT);
        Lab2_state = LAB2_Led1_Off;
    }
void Lab2_update() {
  switch (Lab2_state) {
    case LAB2_Led1_Off: ////State 1
      digitalWrite(LED1, 0);
      if (digitalRead(sw1) == 0 && count == 0) {
        delay(150);
        count = 1;
        Lab2_state = LAB2_Led1_On;
      } else if (digitalRead(sw1) == 1) {
        count = 0;
      }
      break;

    case LAB2_Led1_On: ////State 2
      digitalWrite(LED1, 1);
      if (digitalRead(sw1) == 0 && count == 0) {
        delay(150);
        count = 1;
        Lab2_state = LAB2_Led1_Off;
      } else if (digitalRead(sw1) == 1) {
        count = 0;
      }
      break;
  }
}