// Farida Khusanova
// CIS 1202 - Section: 501
// November 29, 2026

#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle
{
private:
    int numberOfDoors;

public:
    Car(std::string manufacturer, int yearBuilt,
        int numberOfDoors);

    int getNumberOfDoors() const;
    void setNumberOfDoors(int numberOfDoors);

    void displayInfo() const;
};
#endif