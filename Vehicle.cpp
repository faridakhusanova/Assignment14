// Farida Khusanova
// CIS 1202 - Section: ___
// November 29, 2026

#include "Vehicle.h"
#include <iostream>

Vehicle::Vehicle(std::string manufacturer, int yearBuilt)
{
    this->manufacturer = manufacturer;
    this->yearBuilt = yearBuilt;
}
std::string Vehicle::getManufacturer() const
{
    return manufacturer;
}
int Vehicle::getYearBuilt() const
{
    return yearBuilt;
}
void Vehicle::setManufacturer(std::string manufacturer)
{
    this->manufacturer = manufacturer;
}
void Vehicle::setYearBuilt(int yearBuilt)
{
    this->yearBuilt = yearBuilt;
}
void Vehicle::displayInfo() const
{
    std::cout << "Vehicle Information:\n";
    std::cout << "Manufacturer: " << manufacturer << '\n';
    std::cout << "Year Built: " << yearBuilt << '\n';
}