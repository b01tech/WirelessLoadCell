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
    BLECharacteristic *pCharacteristic;

public:
    BLEHandler();
    ~BLEHandler();
    void begin();              // Inicia o serviço BLE
    void publish();            // Publica o serviço BLE para dispositivos
    bool conectado();          // Verifica se há dispositivos conectados
    void online(float data);   // Envia dados, caso não haja conexão anuncia para dispositivos
    void sendData(float data); // Envia dados via BLE
};

#endif
