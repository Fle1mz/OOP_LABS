#include "ElectricCar.h"
#include <iostream>

ElectricCar::ElectricCar(std::string car_brand, int battery_capacity) : Car(car_brand)
{
    std::cout << "Створено ElectricCar\n";
    int e = SetEngine("електричний");
    e = SetBattery(battery_capacity);
}

ElectricCar::~ElectricCar()
{
    std::cout << "Знищено ElectricCar\n";
}

int ElectricCar::SetBattery(int battery_capacity)
{
    battery = battery_capacity;
    return 1;
}

int ElectricCar::Info()
{
    Car::Info();
    std::cout << " Батарея: " << battery << " кВт·год.";
    return 1;
}

int ElectricCar::Move()
{
    std::cout << "Електромобіль безшумно їде дорогою.";
    return 1;
}

int ElectricCar::Charge()
{
    std::cout << "Заряджання до 100%.";
    return 1;
}

int ElectricCar::Charge(int percent)
{
    std::cout << "Заряджання до " << percent << "%.";
    return 1;
}
