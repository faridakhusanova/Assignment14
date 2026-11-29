// Farida Khusanova
// CIS 1202 - Section: ___
// November 29, 2026

#include "Truck.h"
#include <iostream>

Truck::Truck(std::string manufacturer, int yearBuilt,
             double towingCapacity)
    : Vehicle(manufacturer, yearBuilt)
{
    this->towingCapacity = towingCapacity;
}
double Truck::getTowingCapacity() const
{
    return towingCapacity;
}
void Truck::setTowingCapacity(double towingCapacity)
{
    this->towingCapacity = towingCapacity;
}
void Truck::displayInfo() const
{
    Vehicle::displayInfo();
    std::cout << "Towing capacity: "
              << towingCapacity << '\n';
}