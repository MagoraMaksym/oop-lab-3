//
// Created by Maksym Magora on 04.04.2026.
//
#include <iostream>
#include "Newton_class.h"

Newton_class::Newton_class()
{
}

Newton_class::~Newton_class()
{
}


void Newton_class::setVolumes(double vol_a, double vol_b)
{
    a = vol_a;
    b = vol_b;
}

void Newton_class::setTolerance(double vol_eps)
{
    eps = vol_eps;
}


double Newton_class::f(double x)
{
    return ((x * x) / 4) + x - 1.2502;
}

double Newton_class::dfa(double x)
{
    return 0.5 * x + 1;
}


double Newton_class::d2fa()
{
    return 0.5;
}

void Newton_class::setXp(double vol_xp)
{
    xp = vol_xp;
}

void Newton_class::setXn(double vol_xn)
{
    xn = vol_xn;
}

void Newton_class::setR(double vol_r)
{
    r = vol_r;
}

void Newton_class::solve()
{
    std::cout << "\n-----------------Newton metod-----------------\n";
    std::cout << "Enter a: "; std::cin >> a;
    std::cout << "Enter b: "; std::cin >> b;
    std::cout << "Enter eps: "; std::cin >> eps;

    if (f(a) * d2fa() > 0)
    {
        xp = a;
    }
    else
    {
        xp = b;
    }

    for (int i = 0; i <= 1000; i++)
    {
        xn = xp - f(xp) / dfa(xp);

        r = std::abs(xn - xp);

        xp = xn;

        if (r <= eps)
        {
            break;
        }
    }

    std::cout << "Root = " << xp << "\n";
}