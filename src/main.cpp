#include <Arduino.h>

//Sensores ultrasonido
const int sensorDelanteTrig = 7;
const int sensorDetrasTrig = 8;
const int sensorDelanteEcho = 6;
const int sensorDetrasEcho = 5;




void setup() {
  //Sensores ultrasonido
  pinMode(sensorDelanteTrig, OUTPUT);
  pinMode(sensorDetrasTrig, OUTPUT);
  pinMode(sensorDelanteEcho, INPUT);
  pinMode(sensorDetrasEcho, OUTPUT);
}

void loop() {
}