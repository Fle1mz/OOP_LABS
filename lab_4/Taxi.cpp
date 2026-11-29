#include "Taxi.h"
#include <iostream>

Taxi::Taxi(std::string car_brand, int battery_capacity, std::string car_plate)
    : ElectricCar(car_brand, battery_capacity)
{
    int e = SetPlate(car_plate);
}

Taxi::~Taxi()
{
    std::cout << "\n[Taxi] знищено";
}

int Taxi::SetPlate(std::string car_plate)
{
    plate = car_plate;
    return 1;
}

int Taxi::Info()
{
    ElectricCar::Info();
    std::cout << " Таксі, номер " << plate << ".";
    return 1;
}

int Taxi::Move()
{
    ElectricCar::Move();
    std::cout << " Везе пасажира (" << plate << ").";
    return 1;
}
