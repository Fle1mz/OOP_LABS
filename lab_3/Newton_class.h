#ifndef NEWTON_CLASS_H
#define NEWTON_CLASS_H

class Newton_class
{
public:
    Newton_class(void);
    ~Newton_class(void);

    void setInitial(double vol_x0);     
    void setTolerance(double vol_eps);  
    void setMaxIterations(int n);       
    int count(double &x);
    int getIterations(void);

private:
    double x0;
    double eps;
    int maxIter;
    int iterations;
    double f(double x);
    double df(double x);     
};

#endif
