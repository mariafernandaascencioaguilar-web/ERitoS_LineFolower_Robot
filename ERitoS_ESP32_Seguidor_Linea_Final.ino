#include "include/accion_servo.h"

int PIN_SENSOR = 26;

AccionServo servos(13, 12, 14, 27);

void setup() {

    Serial.begin(115200);

    pinMode(PIN_SENSOR, INPUT);

    servos.iniciar();
    servos.detener();
}

void loop() {

    int estado = digitalRead(PIN_SENSOR);

    Serial.print("Sensor: ");
    Serial.println(estado);

    if (estado == 0) {

        servos.avanzarPaso();

    } else {

        servos.girarDerecha();
    }
}