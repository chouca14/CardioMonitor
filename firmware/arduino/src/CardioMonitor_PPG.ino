// CardioMonitor - Lecture PPG (squelette)
#include <Arduino.h>
// #include <Wire.h>
// #include <Adafruit_Sensor.h>
// #include <MAX30105.h>  // à installer si MAX30102/5

void setup() {
  Serial.begin(115200);
  // init capteur ici
  Serial.println("PPG ready");
}

void loop() {
  // lire capteur et afficher valeurs
  delay(10);
}
