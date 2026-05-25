#include "AccionServo.h"

AccionServo::AccionServo(int _PIN_FL, int _PIN_FR,
                         int _PIN_RL, int _PIN_RR) {

    PIN_FL = _PIN_FL;
    PIN_FR = _PIN_FR;
    PIN_RL = _PIN_RL;
    PIN_RR = _PIN_RR;
}

void AccionServo::iniciar() {

    FL.setPeriodHertz(50);
    FR.setPeriodHertz(50);
    RL.setPeriodHertz(50);
    RR.setPeriodHertz(50);

    FL.attach(PIN_FL, 500, 2400);
    FR.attach(PIN_FR, 500, 2400);
    RL.attach(PIN_RL, 500, 2400);
    RR.attach(PIN_RR, 500, 2400);
}

void AccionServo::avanzarPaso() {

    FL.write(ADELANTE);
    RR.write(ADELANTE);
    FR.write(ATRAS);
    RL.write(ATRAS);
    delay(120);

    FL.write(ATRAS);
    RR.write(ATRAS);
    FR.write(ADELANTE);
    RL.write(ADELANTE);
    delay(120);
}

void AccionServo::girarDerecha() {

    FL.write(ADELANTE);
    RL.write(ADELANTE);
    FR.write(ADELANTE);
    RR.write(ADELANTE);
    delay(150);
}

void AccionServo::detener() {

    FL.write(NEUTRAL);
    FR.write(NEUTRAL);
    RL.write(NEUTRAL);
    RR.write(NEUTRAL);
}