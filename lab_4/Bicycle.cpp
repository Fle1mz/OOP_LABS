#include "Bicycle.h"
#include <iostream>

Bicycle::Bicycle()
{
    int e = SetBrand("Giant");
    e = SetWheels(2);
    e = SetEngine("м'язова сила");
}

Bicycle::~Bicycle()
{
    std::cout << "\n[Bicycle] знищено";
}

int Bicycle::Info()
{
    std::cout << "Велосипед. ";
    return Vehicle::Info();
}

int Bicycle::Move()
{
    std::cout << "Велосипед їде велодоріжкою, педалі крутяться.";
    return 1;
}

int Bicycle::Ring()
{
    std::cout << "Дзінь-дзінь!";
    return 1;
}
