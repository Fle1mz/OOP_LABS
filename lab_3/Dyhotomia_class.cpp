#include "Dyhotomia_class.h"
#include <cmath>

Dyhotomia_class::Dyhotomia_class(void) : a(0), b(0), eps(1e-6), iterations(0) {}
Dyhotomia_class::~Dyhotomia_class(void) {}

void Dyhotomia_class::setVolumes(double vol_a, double vol_b)
{
    a = vol_a;
    b = vol_b;
}

void Dyhotomia_class::setTolerance(double vol_eps)
{
    eps = vol_eps;
}

// Варіант 1: f(x) = 3*sin(sqrt(x)) + 0.35*x - 3.8, [2; 3]
double Dyhotomia_class::f(double x)
{
    return 3 * std::sin(std::sqrt(x)) + 0.35 * x - 3.8;
}

int Dyhotomia_class::getIterations(void)
{
    return iterations;
}

int Dyhotomia_class::count(double &x)
{
    iterations = 0;
    double l = a, r = b;
    if (f(l) * f(r) > 0)
        return 1;                     
    while (std::fabs(r - l) > eps)
    {
        double c = (l + r) / 2;
        if (f(l) * f(c) < 0)
            r = c;
        else
            l = c;
        iterations++;
    }
    x = (l + r) / 2;
    return 0;
}
