#include "Car.h"
#include <iostream>

Car::Car()
{
    int e = SetBrand("Skoda");
    e = SetWheels(4);
    e = SetEngine("бензиновий");
}

Car::Car(std::string car_brand)
{
    int e = SetBrand(car_brand);
    e = SetWheels(4);
    e = SetEngine("бензиновий");
}

Car::~Car()
{
    std::cout << "\n[Car] знищено";
}

int Car::Info()
{
    std::cout << "Легковий автомобіль. ";
    return Vehicle::Info();
}

int Car::Move()
{
    std::cout << "Автомобіль їде дорогою.";
    return 1;
}
