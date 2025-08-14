#ifndef BLE_HANDLER_H
#define BLE_HANDLER_H

#include "GlobalSettings.h"
#include "BLEDevice.h"
#include "BLEServer.h"
#include "BLEUtils.h"
#include "BLE2902.h"

class BLEHandler
{
private:
    BLEServer *pServer;
    BLEService *pService;
    BLECharacteristic *pLoadCellCharacteristic;  // Característica para dados da célula de carga
    BLECharacteristic *pBatteryCharacteristic;   // Característica para nível de bateria

public:
    BLEHandler();
    ~BLEHandler();
    void begin();                    // Inicia o serviço BLE
    void publish();                  // Publica o serviço BLE para dispositivos
    bool conectado();                // Verifica se há dispositivos conectados
    void online(float loadCellData); // Envia dados, caso não haja conexão anuncia para dispositivos
    void sendLoadCellData(float data);  // Envia dados da célula de carga via BLE
    void sendBatteryLevel(float voltage); // Envia nível de bateria via BLE
    float getBatteryVoltage();       // Retorna tensão da bateria (valor fixo para teste)
};

#endif
