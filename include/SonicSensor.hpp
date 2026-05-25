#pragma once
#define SONICSENSOR_HPP
#include <Arduino.h>

class SonicSensor {
  private:
    // Velocidade do som em centrimetro por microsegundo
    static constexpr float SOUND_SPEED = 0.034;

    // pinos do sensor
    int trigger;
    int echo;

  public:
    // configura os pinos na construção do objeto
    SonicSensor(int trigger, int echo) {
      this->trigger = trigger;
      this->echo = echo;

      pinMode(this->trigger, OUTPUT);
      pinMode(this->echo, INPUT);
    }

    // liga o trigger, espera o tempo necessário, desliga o trigger
    // e calcula a distância com base no tempo do pulso
    float getDistance(int microseconds = 10) {
      digitalWrite(trigger, LOW);
      delayMicroseconds(2);

      digitalWrite(trigger, HIGH);
      delayMicroseconds(microseconds);
      digitalWrite(trigger, LOW);

      long duration = pulseIn(echo, HIGH);
      return (duration * SOUND_SPEED) / 2;
    }
};