#include <Arduino.h>

#include "ex1.h"
#include "pin_config.h"


void ex1_Init()
{
  pinMode(LED_Built,OUTPUT);
  pinMode(LED1,OUTPUT);
  
}
void ex1_update(){



}

static void ex1_LEDb_On_LED1_Off(){
digitalWrite(LED_Built,0);
digitalWrite(LED1,0);
}

static void eex1_LEDb_off_LED1_On(){
digitalWrite(LED_Built,1);
digitalWrite(LED1,1);
}