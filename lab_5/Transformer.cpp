#include "Transformer.h"
#include <iostream>

Transformer::Transformer()
{
    std::cout << "Створено Transformer\n";
}

Transformer::~Transformer()
{
    std::cout << "Знищено Transformer\n";
}

int Transformer::Info()
{
    std::cout << "Трансформер:\n  ";
    Car::Info();
    std::cout << "\n  ";
    Boat::Info();
    std::cout << "\n  ";
    Aircraft::Info();
    return 1;
}

int Transformer::Move()
{
    std::cout << "Трансформер їде, пливе та літає.";
    return 1;
}
