//
// Created by Maksym Magora on 04.04.2026.
//

#ifndef LAB3_DYHOTOMIA_CLASS_H
#define LAB3_DYHOTOMIA_CLASS_H


class Dyhotomia_class
{
private:
    double a, b, eps;

public:
    Dyhotomia_class(void);
    ~Dyhotomia_class(void);

    void setVolumes(double vol_a, double vol_b);
    void setTolerance(double vol_eps);

    double f(double x);
    double solve();

    void run();
};


#endif //LAB3_DYHOTOMIA_CLASS_H
