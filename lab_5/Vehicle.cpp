#include "Vehicle.h"
#include <iostream>

Vehicle::Vehicle() : brand("невідомо"), wheels(0), engine("немає")
{
    std::cout << "Створено Vehicle\n";
}

Vehicle::~Vehicle()
{
    std::cout << "Знищено Vehicle\n";
}

int Vehicle::SetBrand(std::string vehicle_brand)
{
    brand = vehicle_brand;
    return 1;
}

int Vehicle::SetWheels(int number_of_wheels)
{
    wheels = number_of_wheels;
    return 1;
}

int Vehicle::SetEngine(std::string engine_type)
{
    engine = engine_type;
    return 1;
}

int Vehicle::Info()
{
    std::cout << "Марка: " << brand << ", коліс: " << wheels
              << ", двигун: " << engine << ".";
    return 1;
}

int Vehicle::Move()
{
    std::cout << "Транспортний засіб кудись рухається.";
    return 1;
}

int Vehicle::Honk()
{
    std::cout << "Сигнал: біп!";
    return 1;
}

int Vehicle::Honk(int times)
{
    std::cout << "Сигнал:";
    for (int i = 0; i < times; i++)
        std::cout << " біп!";
    return 1;
}
