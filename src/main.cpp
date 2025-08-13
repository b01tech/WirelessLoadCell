#include "GlobalSettings.h"
#include "AdcHandler.h"
#include "BLEHandler.h"

void checkConexao(void);

AdcHandler adc;
BLEHandler ble;

void setup()
{
    Serial.begin(115200);
    Serial.println("Sistema iniciado");
    ble.begin();
}

void loop()
{
    checkConexao();
    float value = adc.getValue();
    ble.online(value);
    Serial.println(value);
    delay(100);
}

void checkConexao()
{
    if (ble.conectado())
    {
        Serial.println("Conectado.");
        return;
    }
    Serial.println("Desconectado.");
}
