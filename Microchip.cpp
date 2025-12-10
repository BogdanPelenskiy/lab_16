#include "Microchip.h"

Microchip::Microchip(const std::string& name, int pinCount, double supplyVoltage)
    : name(name), pinCount(pinCount), supplyVoltage(supplyVoltage) {
    std::cout << "[CTOR] Створено мікросхему: " << this->name
              << " (" << this->pinCount << " виводів, "
              << std::fixed << std::setprecision(2)
              << this->supplyVoltage << " В)" << std::endl;
}

Microchip::~Microchip() {
    std::cout << "[DTOR] Знищено мікросхему: " << name << std::endl;
}

const std::string& Microchip::getName() const {
    return name;
}

int Microchip::getPinCount() const {
    return pinCount;
}

double Microchip::getSupplyVoltage() const {
    return supplyVoltage;
}

void Microchip::print() const {
    std::cout << "Мікросхема: " << name
              << ", виводів: " << pinCount
              << ", Uживл = " << std::fixed << std::setprecision(2)
              << supplyVoltage << " В";
}
