#pragma once
#define LED_HPP
#include <Arduino.h>

class Led {
  private:
    int pin;

  public:
    // configura os pinos na construção do objeto
    Led(int pin) {
      this->pin = pin;
      pinMode(pin, OUTPUT);
    }

    // Liga o LED
    void on() {
      digitalWrite(pin, HIGH);
    }

    // Desliga o LED
    void off() {
      digitalWrite(pin, LOW);
    }

};