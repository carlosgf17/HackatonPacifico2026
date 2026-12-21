#include "esp32-hal-gpio.h"
#include <Arduino.h>

//Sensores ultrasonido
const int trig = 7;
const int echo = 6;

//Shield motores
//Motor izquierdo
const int velocidadMotor1 = 23; //ENA
const int direccion1Motor1 = 22; //IN1
const int direccion2Motor1 = 21; //IN2
//Motor derecho
const int velocidadMotor2 = 19; //ENB
const int direccion1Motor2 = 18; //IN3
const int direccion2Motor2 = 5; //IN4

// Array para declarar el motor
const int conexionesMotor[]={23, 22, 21, 19, 18, 5};

void setup() {
  //Sensores ultrasonido
  pinMode(sensorDelanteTrig, OUTPUT);
  pinMode(sensorDelanteEcho, INPUT);

  //Declaración conexiones motor
  for(int i = 0; i <6; i++){
    pinMode(conexionesMotor[i], OUTPUT);
  }
}

void loop() {

}

void medirDistancia(){
  digitalWrite(trig, HIGH);
  delay(10);
  digitalWrite(trig, LOW);
  delay(10);

}