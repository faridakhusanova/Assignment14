// Farida Khusanova
// CIS 1202 - Section: ___
// November 29, 2026

#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>

class Vehicle
{
private:
    std::string manufacturer;
    int yearBuilt;

public:
    Vehicle(std::string manufacturer, int yearBuilt);

    std::string getManufacturer() const;
    int getYearBuilt() const;

    void setManufacturer(std::string manufacturer);
    void setYearBuilt(int yearBuilt);

    void displayInfo() const;
};

#endif