//
// Created by Maksym Magora on 04.04.2026.
//
#include <iostream>
#include "Dyhotomia_class.h"

Dyhotomia_class::Dyhotomia_class()
{
}


Dyhotomia_class::~Dyhotomia_class()
{
}


void Dyhotomia_class::setVolumes(double vol_a, double vol_b)
{
    a = vol_a;
    b = vol_b;
}

void Dyhotomia_class::setTolerance(double vol_eps)
{
    eps = vol_eps;
}

double Dyhotomia_class::f(double x)
{
    return ((x * x) / 4) + x - 1.2502;
}


double Dyhotomia_class::solve()
{
    if (f(a) * f(b) >= 0)
    {
        std::cout << "Root is not exist";
        return 0;
    }

    double middle;

    while ((b - a) > eps)
    {
        middle = (a + b) / 2.0;

        if (f(a) * f(middle) < 0)
        {
            b = middle;
        }
        else
        {
            a = middle;
        }
    }

    double root = (a + b) / 2.0;
    std::cout << "Root = " << root << "\n";
}

void Dyhotomia_class::run()
{
    std::cout << "\n" << "-----------------Dyhotomia metod-----------------" << "\n";
    std::cout << "Enter begin of the interval: ";
    std::cin >> a;

    std::cout << "Enter end of the interval: ";
    std::cin >> b;

    std::cout << "Enter eps: ";
    std::cin >> eps;
    solve();
}
