#include "Amphibian.h"
#include <iostream>

Amphibian::Amphibian()
{
    std::cout << "Створено Amphibian\n";
}

Amphibian::~Amphibian()
{
    std::cout << "Знищено Amphibian\n";
}

int Amphibian::Info()
{
    std::cout << "Амфібія:\n  ";
    Car::Info();
    std::cout << "\n  ";
    Boat::Info();
    return 1;
}

int Amphibian::Move()
{
    std::cout << "Амфібія їде дорогою, а потім пливе по воді.";
    return 1;
}
