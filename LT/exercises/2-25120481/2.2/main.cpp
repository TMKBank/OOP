#include "process.h"
#include <iostream>
using namespace std;

int main()
{
    cout << "Input 2 monomials:\n";
    Monomial arr[2];
    for (int i = 0; i < 2; i++)
        arr[i].input();

    double x_val = 2.0;
    cout << "Evaluating first monomial at x = " << x_val << ":\n";
    cout << arr[0].evaluate(x_val) << '\n';

    cout << "Derivative of the first monomial:\n";
    Monomial deriv = arr[0].derive();
    deriv.output();

    cout << "multiplication of two monomials:\n";
    Monomial mul = arr[0].mul(arr[1]);
    mul.output();
}