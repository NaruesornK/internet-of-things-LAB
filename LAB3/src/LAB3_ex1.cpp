#include <Arduino.h>
#include "pin_config.h"
#include "LAB3_ex1.h"


void Lab3_init(){
pinMode(VR,INPUT);
Serial.begin(9600);
}

static int raw ;
static float volt ;
void Lab3_update(){

 raw = constrain(analogRead(VR), 2, 1024);
 volt = map(raw, 2, 1024, 0, 3300) / 1000.0f;

    if(volt >= 0)Serial.println(String(volt, 2) + "V");
    delay(50);
}