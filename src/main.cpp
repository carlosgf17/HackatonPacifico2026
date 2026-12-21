/*
4 motores se tienen que mover

*/

#include "esp32-hal-gpio.h"
#include <Arduino.h>

//Sensores ultrasonido
const int trigDelante = 7;
const int echoDelante = 6;
const int trigDetras = 5;
const int echoDetras = 4;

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

//Función para sacar la medida
float distancia(int trig, int echo){
  digitalWrite(trig, HIGH);
  delay(10);
  digitalWrite(trig, LOW);
  delay(10);

  float duracion1 = pulseIn(echo, HIGH);
  float distanciaDelante = duracion1/58.2;
  return distanciaDelante;
  delay(40);
}

void setup() {
  //Sensores ultrasonido
  pinMode(trigDelante, OUTPUT);
  pinMode(echoDelante, INPUT);
  pinMode(trigDetras, OUTPUT);
  pinMode(echoDetras, INPUT);

  //Declaración conexiones motor
  for(int i = 0; i <6; i++){
    pinMode(conexionesMotor[i], OUTPUT);
  }
}

void loop() {

}