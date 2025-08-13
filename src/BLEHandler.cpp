#include "BLEHandler.h"

BLEHandler::BLEHandler()
{
    pServer = nullptr;
    pService = nullptr;
    pCharacteristic = nullptr;
}

BLEHandler::~BLEHandler()
{
}

void BLEHandler::begin()
{

    // Inicializa o dispositivo BLE
    BLEDevice::init(BLE_DEVICENAME);

    // Cria o servidor BLE
    pServer = BLEDevice::createServer();

    // Cria o serviço BLE
    pService = pServer->createService(BLE_SERVICE_UUID);

    // Cria um pacote de dados
    pCharacteristic = pService->createCharacteristic(
        BLE_CHARACTERISTIC_UUID,
        BLECharacteristic::PROPERTY_READ |
            BLECharacteristic::PROPERTY_WRITE |
            BLECharacteristic::PROPERTY_NOTIFY);

    // Adiciona descritor para permitir notificações
    pCharacteristic->addDescriptor(new BLE2902());

    // Inicia o serviço BLE
    pService->start();

    // Começa a anunciar para dispositivos próximos
    this->publish();
}

void BLEHandler::publish()
{
    BLEAdvertising *pAdvertising = BLEDevice::getAdvertising();
    pAdvertising->addServiceUUID(BLE_SERVICE_UUID);
    pAdvertising->start();
}

bool BLEHandler::conectado()
{
    return (pServer->getConnectedCount() > 0);
}

void BLEHandler::online(float data)
{
    if (this->conectado())
        this->sendData(data);
    this->publish();
}

void BLEHandler::sendData(float data)
{
    String valorStr = "DATA: ";
    valorStr += String(data, 4);
    valorStr += "/n";
    pCharacteristic->setValue((uint8_t *)valorStr.c_str(), valorStr.length());
    pCharacteristic->notify();
}
