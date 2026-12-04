#pragma once

class Fraction
{
    private:
        int num; // numerator
        int den; // denominator
        int gcd(int a, int b);

    public:
        void input();
        void output();
        int getNum();
        void setNum(int x);
        int getDenom();
        void setDenom(int x);
        Fraction reduce();
        Fraction inverse();
        Fraction add(Fraction x);
        int compare(Fraction x);
};