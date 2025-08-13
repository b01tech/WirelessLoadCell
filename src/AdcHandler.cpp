#include "AdcHandler.h"

AdcHandler::AdcHandler()
{
    this->adc = new HX711();
    adc->begin(LOADCELL_DOUT_PIN, LOADCELL_SCK_PIN);
}

AdcHandler::~AdcHandler()
{
    if (this->adc != nullptr)
        delete this->adc;
}

float AdcHandler::getValue(uint8_t filter)
{
    return this->adc->get_value(filter);
}
