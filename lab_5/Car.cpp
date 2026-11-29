#include "Car.h"
#include <iostream>

Car::Car()
{
    std::cout << "Створено Car\n";
    int e = SetBrand("Skoda");
    e = SetWheels(4);
    e = SetEngine("бензиновий");
}

Car::Car(std::string car_brand)
{
    std::cout << "Створено Car\n";
    int e = SetBrand(car_brand);
    e = SetWheels(4);
    e = SetEngine("бензиновий");
}

Car::~Car()
{
    std::cout << "Знищено Car\n";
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
