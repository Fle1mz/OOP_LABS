#ifndef DYHOTOMIA_CLASS_H
#define DYHOTOMIA_CLASS_H

class Dyhotomia_class
{
public:
    Dyhotomia_class(void);
    ~Dyhotomia_class(void);

    void setVolumes(double vol_a, double vol_b);
    void setTolerance(double vol_eps);          
    int count(double &x);
    int getIterations(void);                   

private:
    double a;
    double b;
    double eps;
    int iterations;
    double f(double x);                         
};

#endif
