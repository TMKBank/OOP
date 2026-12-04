#include "process.h"
#include <iostream>
#include <sstream>
#include <stdexcept>
using namespace std;

int Fraction::gcd(int a, int b)
{
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

void Fraction::input()
{
    char line[100]; 
    do
    {
        cout << "Enter a fraction: ";
        cin.getline(line, 100);
    } while (!((stringstream(line) >> num >> den)) || den == 0);
}

void Fraction::output()
{
    cout << num << " / " << den << '\n';
}

int Fraction::getNum()
{
    return num; 
}

void Fraction::setNum(int x)
{
    num = x;
}

int Fraction::getDenom()
{
    return den;
}

void Fraction::setDenom(int x)
{
    den = x;
    if (den == 0)
        throw invalid_argument("Error! Denominator can not be zero!");
}


Fraction Fraction::reduce()
{
    int tmp = gcd(num, den);
    Fraction res;
    res.setNum(num / tmp);
    res.setDenom(den / tmp);
    return res;
}

Fraction Fraction::inverse()
{
    Fraction res;
    res.setDenom(num);
    res.setNum(den);
    return res;
}

Fraction Fraction::add(Fraction x)
{
    Fraction res;
    res.setNum(num * x.getDenom() + x.getNum() * den);
    res.setDenom(x.getDenom() * den);
    return res.reduce();
}

int Fraction::compare(Fraction x)
{
    double a = num * 1.0 / den;
    double b = x.getNum() * 1.0 / x.getDenom() * 1.0;
    if (a == b)
        return 0;
    if (a < b)
        return -1; 
    return 1; 
}