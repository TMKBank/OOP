#pragma once

class Monomial
{
    private:
        double coef;
        int expo;

    public:
        void input();
        void output();
        double getCoef();
        void updateCoef(double x);
        int getExpo();
        void updateExpo(int x);
        double evaluate(double x);
        Monomial derive();
        Monomial mul(Monomial x);
};

