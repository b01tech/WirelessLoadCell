#include "GlobalSettings.h"
#include "AdcHandler.h"

AdcHandler adc;

void setup() {
    Serial.begin(115200);
    Serial.println("Sistema iniciado");
}

void loop() {
    float value = adc.getValue();
    Serial.println(value);
    delay(1000);
}
