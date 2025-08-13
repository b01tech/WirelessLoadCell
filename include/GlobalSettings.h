#ifndef GLOBAL_SETTINGS_H
#define GLOBAL_SETTINGS_H

#include "Arduino.h"
#include "Hardware.h"

// Bluetooth
#define BLE_DEVICENAME "LC01"                                          // Nome do dispositivo BLE
#define BLE_SERVICE_UUID "0000FFE0-0000-1000-8000-00805F9B34FB"        // UUID do serviço BLE
#define BLE_CHARACTERISTIC_UUID "0000FFE1-0000-1000-8000-00805F9B34FB" // UUID da característica BLE(pacote de dados valor ADC)

// Adc
#define DEFAULT_CAL_FACTOR 1000.0

#endif
