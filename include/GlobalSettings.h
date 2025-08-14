#ifndef GLOBAL_SETTINGS_H
#define GLOBAL_SETTINGS_H

#include "Arduino.h"
#include "Hardware.h"

// Bluetooth
#define BLE_DEVICENAME "LC01"                                          // Nome do dispositivo BLE
#define BLE_SERVICE_UUID "0000FFE0-0000-1000-8000-00805F9B34FB"        // UUID do serviço BLE
#define BLE_LOADCELL_CHARACTERISTIC_UUID "0000FFE1-0000-1000-8000-00805F9B34FB" // UUID da característica BLE para dados da célula de carga
#define BLE_BATTERY_CHARACTERISTIC_UUID "0000FFE2-0000-1000-8000-00805F9B34FB"  // UUID da característica BLE para nível de bateria

// Bateria
#define BATTERY_VOLTAGE_FIXED 3.7 // Tensão fixa da bateria para teste (V)

// Adc
#define DEFAULT_CAL_FACTOR 1000.0

#endif
