#include <Arduino.h>

//Sensores ultrasonido
const int sensorDelanteTrig = 7;
const int sensorDetrasTrig = 8;
const int sensorDelanteEcho = 6;
const int sensorDetrasEcho = 5;

const int velocidadMotor1 = 23;
const int direccion1Motor1 = 22;
const int direccion2Motor1 = 21;
const int velocidadMotor2 = 19;
const int direccion1Motor2 = 18;
const int direccion2Motor2 = 5;

void setup() {
  //Sensores ultrasonido
  pinMode(sensorDelanteTrig, OUTPUT);
  pinMode(sensorDetrasTrig, OUTPUT);
  pinMode(sensorDelanteEcho, INPUT);
  pinMode(sensorDetrasEcho, OUTPUT);
}

void loop() {
}