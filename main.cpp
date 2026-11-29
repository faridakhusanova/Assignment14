// Farida Khusanova
// CIS 1202 - Section: 501
// November 29, 2026

#include <iostream>
#include <string>
#include "Vehicle.h"
#include "Car.h"
#include "Truck.h"

int main()
{
    std::string manufacturer;
    int yearBuilt;
    int numberOfDoors;
    double towingCapacity;

    std::cout << "Vehicle Program\n\n";

    // Get and display vehicle information.
    std::cout << "Vehicle:\n";
    std::cout << "Enter the manufacturer: ";
    std::getline(std::cin >> std::ws, manufacturer);

    std::cout << "Enter the year built: ";
    std::cin >> yearBuilt;

    Vehicle vehicle(manufacturer, yearBuilt);
    vehicle.displayInfo();

    // Get and display car information.
    std::cout << "\nCar:\n";
    std::cout << "Enter the manufacturer: ";
    std::getline(std::cin >> std::ws, manufacturer);

    std::cout << "Enter the year built: ";
    std::cin >> yearBuilt;

    std::cout << "Enter the number of doors: ";
    std::cin >> numberOfDoors;

    Car car(manufacturer, yearBuilt, numberOfDoors);
    car.displayInfo();

    // Get and display truck information.
    std::cout << "\nTruck:\n";
    std::cout << "Enter the manufacturer: ";
    std::getline(std::cin >> std::ws, manufacturer);

    std::cout << "Enter the year built: ";
    std::cin >> yearBuilt;

    std::cout << "Enter the towing capacity: ";
    std::cin >> towingCapacity;

    Truck truck(manufacturer, yearBuilt, towingCapacity);
    truck.displayInfo();

    return 0;
}