#include "process.h"
#include <iostream>
#include <sstream>
#include <cmath>
using namespace std;

void Monomial::input()
{
    char line[100];
    do
    {
        cout << "Enter a monomial: ";
        cin.getline(line, 100);
    }
    while (!(stringstream(line) >> coef >> expo) || expo < 0);
}

void Monomial::output()
{
    cout << coef << " * x ^ " << expo << '\n';
}

double Monomial::getCoef()
{
    return coef;
}

void Monomial::updateCoef(double x)
{
    coef = x;
}

int Monomial::getExpo()
{
    return expo;
}

void Monomial::updateExpo(int x)
{
    if (x < 0)
        throw invalid_argument("Error! Exponent can not be negative!");
    expo = x;
}

double Monomial::evaluate(double x)
{
    return pow(x, expo) * coef;
}

Monomial Monomial::derive()
{
    Monomial res;
    if (expo==0)
    {
        res.updateCoef(0);
        res.updateExpo(0);
    }
    else
    {   
        res.updateCoef(coef * expo);
        res.updateExpo(expo - 1);
    }
    return res;
}

Monomial Monomial::mul(Monomial x)
{
    Monomial res;
    res.updateCoef(coef * x.getCoef());
    res.updateExpo(expo + x.getExpo());
    return res;
}