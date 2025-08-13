#include "AdcHandler.h"

AdcHandler::AdcHandler()
{
    this->adc = new HX711();
    adc->begin(LOADCELL_DOUT_PIN, LOADCELL_SCK_PIN);
    this->setFactor();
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

void AdcHandler::setFactor(float factor)
{
    this->factor = factor;
    adc->set_scale(factor);
}
