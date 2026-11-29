#include "Aircraft.h"
#include <iostream>

Aircraft::Aircraft() : wingspan(12)
{
    std::cout << "Створено Aircraft\n";
    int e = SetBrand("Cessna");
    e = SetWheels(3);
    e = SetEngine("поршневий");
}

Aircraft::~Aircraft()
{
    std::cout << "Знищено Aircraft\n";
}

int Aircraft::Info()
{
    std::cout << "Літак. ";
    Vehicle::Info();
    std::cout << " Розмах крил: " << wingspan << " м.";
    return 1;
}

int Aircraft::Move()
{
    std::cout << "Літак летить у небі.";
    return 1;
}

int Aircraft::Land()
{
    std::cout << "Літак приземлився.";
    return 1;
}
