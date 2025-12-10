#ifndef MICROCHIP_H
#define MICROCHIP_H

#include <string>
#include <iostream>
#include <iomanip>

class Microchip {
private:
    std::string name;
    int         pinCount;
    double      supplyVoltage;

public:
    Microchip(const std::string& name, int pinCount, double supplyVoltage);
    ~Microchip();

    const std::string& getName() const;
    int getPinCount() const;
    double getSupplyVoltage() const;

    void print() const;
};

#endif // MICROCHIP_H
