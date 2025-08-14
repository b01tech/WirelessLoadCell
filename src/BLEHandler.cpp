#include "BLEHandler.h"

BLEHandler::BLEHandler()
{
    pServer = nullptr;
    pService = nullptr;
    pLoadCellCharacteristic = nullptr;
    pBatteryCharacteristic = nullptr;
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

    // Cria característica para dados da célula de carga
    pLoadCellCharacteristic = pService->createCharacteristic(
        BLE_LOADCELL_CHARACTERISTIC_UUID,
        BLECharacteristic::PROPERTY_READ |
            BLECharacteristic::PROPERTY_WRITE |
            BLECharacteristic::PROPERTY_NOTIFY);

    // Cria característica para nível de bateria
    pBatteryCharacteristic = pService->createCharacteristic(
        BLE_BATTERY_CHARACTERISTIC_UUID,
        BLECharacteristic::PROPERTY_READ |
            BLECharacteristic::PROPERTY_NOTIFY);

    // Adiciona descritores para permitir notificações
    pLoadCellCharacteristic->addDescriptor(new BLE2902());
    pBatteryCharacteristic->addDescriptor(new BLE2902());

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

void BLEHandler::online(float loadCellData)
{
    if (this->conectado())
    {
        this->sendLoadCellData(loadCellData);
        this->sendBatteryLevel(this->getBatteryVoltage());
    }
    this->publish();
}

void BLEHandler::sendLoadCellData(float data)
{
    String valorStr = "LOADCELL: ";
    valorStr += String(data, 4);
    valorStr += "\n";
    pLoadCellCharacteristic->setValue((uint8_t *)valorStr.c_str(), valorStr.length());
    pLoadCellCharacteristic->notify();
}

void BLEHandler::sendBatteryLevel(float voltage)
{
    String voltageStr = "BATTERY: ";
    voltageStr += String(voltage, 2);
    voltageStr += "V\n";
    pBatteryCharacteristic->setValue((uint8_t *)voltageStr.c_str(), voltageStr.length());
    pBatteryCharacteristic->notify();
}

float BLEHandler::getBatteryVoltage()
{
    // Retorna valor fixo para teste - futuramente implementar leitura real
    return BATTERY_VOLTAGE_FIXED;
}
