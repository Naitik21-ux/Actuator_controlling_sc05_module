#include <Arduino.h>
void setup() {
    Serial.begin(9600);         //pc
    Serial1.begin(38400);       //At mode
}

void loop() {
    //PC -> Bluetooth
    if (Serial.available()) {
        Serial1.write(Serial.read());
    }
    if (Serial1.available()) {
        Serial.write(Serial.read());
    }
}