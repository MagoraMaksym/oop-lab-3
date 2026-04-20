//
// Created by Maksym Magora on 04.04.2026.
//

#ifndef LAB3_NEWTON_CLASS_H
#define LAB3_NEWTON_CLASS_H


class Newton_class
{
private:
    double a, b, eps, xp, xn, r;

public:
    Newton_class(void);
    ~Newton_class(void);

    void setVolumes(double vol_a, double vol_b);
    void setTolerance(double vol_eps);
    void setXp(double vol_xp);
    void setXn(double vol_xn);
    void setR(double vol_r);

    double f(double x);

    double dfa(double x);
    double d2fa();
    void solve();
};

#endif //LAB3_NEWTON_CLASS_H
