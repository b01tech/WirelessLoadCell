#ifndef ADC_HANDLER_H
#define ADC_HANDLER_H

#include "GlobalSettings.h"
#include "HX711.h"

class AdcHandler
{
private:
    HX711 *adc;
public:
    AdcHandler();
    ~AdcHandler();
    float getValue(uint8_t filter = 5);
};

#endif
