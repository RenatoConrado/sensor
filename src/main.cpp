#include <Arduino.h>
#include "Led.hpp"
#include "SonicSensor.hpp"
#include "Buzzer.hpp"

// Constroi os objetos e atribui seus pinos
SonicSensor sensor(17, 16);
Led led(14);
Buzzer buzzer(33);

void setup() {
  Serial.begin(115200);
}

// Lê a distância do sensor e imprime no console.
// Caso a distancia seja menor que 20 cm,
// acende o LED e liga o buzzer a 500 Hz.
// Caso contrário, apaga o LED e desliga o buzzer.
void loop() {
  float distance = sensor.getDistance(10);

  Serial.print("Distancia: ");
  Serial.print(distance);
  Serial.println(" cm ");

  if (distance < 20) {
    led.on();
    buzzer.on(500);
  } else {
    led.off();
    buzzer.off();
  }

  delay(500);
}
