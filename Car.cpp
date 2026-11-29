// Farida Khusanova
// CIS 1202 - Section: 501
// November 29, 2026

#include "Car.h"
#include <iostream>

Car::Car(std::string manufacturer, int yearBuilt,
         int numberOfDoors)
    : Vehicle(manufacturer, yearBuilt)
{
    this->numberOfDoors = numberOfDoors;
}
int Car::getNumberOfDoors() const
{
    return numberOfDoors;
}
void Car::setNumberOfDoors(int numberOfDoors)
{
    this->numberOfDoors = numberOfDoors;
}
void Car::displayInfo() const
{
    Vehicle::displayInfo();
    std::cout << "Doors: " << numberOfDoors << '\n';
}