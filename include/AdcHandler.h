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
    float getValue(uint8_t filter = 5);
    void setFactor(float factor);
};

#endif
