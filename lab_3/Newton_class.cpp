#include "Newton_class.h"
#include <cmath>

Newton_class::Newton_class(void) : x0(0), eps(1e-6), maxIter(100), iterations(0) {}
Newton_class::~Newton_class(void) {}

void Newton_class::setInitial(double vol_x0) { x0 = vol_x0; }
void Newton_class::setTolerance(double vol_eps) { eps = vol_eps; }
void Newton_class::setMaxIterations(int n) { maxIter = n; }
int Newton_class::getIterations(void) { return iterations; }

double Newton_class::f(double x)
{
    return 3 * std::sin(std::sqrt(x)) + 0.35 * x - 3.8;
}

double Newton_class::df(double x)
{
    const double dx = 1e-7;
    return (f(x + dx) - f(x)) / dx;
}

int Newton_class::count(double &x)
{
    iterations = 0;
    double xn = x0;
    while (iterations < maxIter)
    {
        double d = df(xn);
        if (std::fabs(d) < 1e-12)
            return 1;                  
        double xn1 = xn - f(xn) / d;
        iterations++;
        if (std::fabs(xn1 - xn) <= eps)
        {
            x = xn1;
            return 0;
        }
        xn = xn1;
    }
    return 2;
}
