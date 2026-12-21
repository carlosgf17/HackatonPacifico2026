#include <Arduino.h>

//Sensores ultrasonido
const int sensorDelanteTrig = 7;
const int sensorDetrasTrig = 8;
const int sensorDelanteEcho = 6;
const int sensorDetrasEcho = 5;

//Shield motores
//Motor izquierdo
const int velocidadMotor1 = 23; //ENA
const int direccion1Motor1 = 22; //IN1
const int direccion2Motor1 = 21; //IN2
//Motor derecho
const int velocidadMotor2 = 19; //ENB
const int direccion1Motor2 = 18; //IN3
const int direccion2Motor2 = 5; //IN4

const int conexionesMotor[]={23, 22, 21, 19, 18, 5};

void setup() {
  //Sensores ultrasonido
  pinMode(sensorDelanteTrig, OUTPUT);
  pinMode(sensorDetrasTrig, OUTPUT);
  pinMode(sensorDelanteEcho, INPUT);
  pinMode(sensorDetrasEcho, OUTPUT);

  //Declaración conexiones motor
  for(int i = 0; i <6; i++){
    pinMode(conexionesMotor[i], OUTPUT);
  }
}

void loop() {
}