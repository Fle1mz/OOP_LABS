#include "Boat.h"
#include <iostream>

Boat::Boat() : hull_length(8)
{
    std::cout << "Створено Boat\n";
    int e = SetBrand("Bayliner");
    e = SetWheels(0);
    e = SetEngine("підвісний мотор");
}

Boat::~Boat()
{
    std::cout << "Знищено Boat\n";
}

int Boat::Info()
{
    std::cout << "Човен. ";
    Vehicle::Info();
    std::cout << " Довжина корпуса: " << hull_length << " м.";
    return 1;
}

int Boat::Move()
{
    std::cout << "Човен пливе по воді.";
    return 1;
}

int Boat::Anchor()
{
    std::cout << "Якір кинуто.";
    return 1;
}
