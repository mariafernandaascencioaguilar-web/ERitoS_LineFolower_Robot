#ifndef ACCIONSERVO_H
#define ACCIONSERVO_H

#include <ESP32Servo.h>

class AccionServo {
private:
    int PIN_FL;
    int PIN_FR;
    int PIN_RL;
    int PIN_RR;

    Servo FL, FR, RL, RR;

    const int NEUTRAL = 90;
    const int ADELANTE = 65;
    const int ATRAS = 115;

public:
    AccionServo(int _PIN_FL, int _PIN_FR,
                int _PIN_RL, int _PIN_RR);

    void iniciar();
    void avanzarPaso();
    void girarDerecha();
    void detener();
};

#endif