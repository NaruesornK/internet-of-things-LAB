#include <Arduino.h>

#include "ex1.h"
#include "pin_config.h"

static unsigned long time_millis = 0;
static enum {
EX1_LEDbuuilt_On,
EX1_LED1_On
} Ex1_State = EX1_LEDbuuilt_On
 ;





static void ex1_LEDb_On_LED1_Off(){
digitalWrite(LED_Built,0);
digitalWrite(LED1,0);
}

static void ex1_LEDb_off_LED1_On(){
digitalWrite(LED_Built,1);
digitalWrite(LED1,1);
}

void ex1_Init()
{
  pinMode(LED_Built,OUTPUT);
  pinMode(LED1,OUTPUT);
  Ex1_State =EX1_LEDbuuilt_On;
}

void ex1_update(){
  switch (Ex1_State)
  {
  case EX1_LEDbuuilt_On : 
  if(millis()  - time_millis  >= 500 ){
     ex1_LEDb_On_LED1_Off();
      time_millis = millis();
      Ex1_State = EX1_LED1_On;
  }
    
  break;
  
  case EX1_LED1_On :
  if(millis()  - time_millis  >= 500 ){
  ex1_LEDb_off_LED1_On();
    time_millis = millis();
  Ex1_State = EX1_LEDbuuilt_On;
      }  
  break;
  }
}