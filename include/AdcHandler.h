#ifndef ADC_HANDLER_H
#define ADC_HANDLER_H

#include "GlobalSettings.h"
#include "HX711.h"

class AdcHandler
{
private:
    HX711 *adc;
    float factor = DEFAULT_CAL_FACTOR;

public:
    AdcHandler();
    ~AdcHandler();
    float getValue(uint8_t filter = 5);                // Retorna o valor lido do ADC
    void setFactor(float factor = DEFAULT_CAL_FACTOR); // Define o fator de calibração do ADC
};

#endif
