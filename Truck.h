// Farida Khusanova
// CIS 1202 - Section: ___
// November 29, 2026

#ifndef TRUCK_H
#define TRUCK_H

#include "Vehicle.h"
class Truck : public Vehicle
{
private:
    double towingCapacity;

public:
    Truck(std::string manufacturer, int yearBuilt,
          double towingCapacity);

    double getTowingCapacity() const;
    void setTowingCapacity(double towingCapacity);

    void displayInfo() const;
};
#endif