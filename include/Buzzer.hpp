#pragma once
#define BUZZER_HPP
#include <Arduino.h>

class Buzzer {
  private:
    int pin;

  public:
    // configura os pinos na construção do objeto
    Buzzer(int pin) {
      this->pin = pin;
      pinMode(pin, OUTPUT);
    }

    // Liga o buzzer com a frequência e duração especificada
    void on(int hertz = 1000, int ms = 0) {
      tone(pin, hertz, ms);
    }

    // Desliga o buzzer
    void off() {
      noTone(pin);
    }
};