#include "Polynomial.h"
#include <iostream>
using namespace std;

int main()
{
    // 1. Default constructor
    Polynomial p1;
    std::cout << "p1 (default): ";
    printPolynomial(p1);

    // 2. Parametric constructor: 3 + 2x + 5x^2
    double arr[] = {3.0, 2.0, 5.0};
    Polynomial p2(2, arr);
    std::cout << "p2 (from array): ";
    printPolynomial(p2);

    // 3. Copy constructor
    Polynomial p3 = p2;
    std::cout << "p3 (copied from p2): ";
    printPolynomial(p3);

    // 4. Setters & Getters
    p3.SetCoef(1, 9.0); // change coefficient of x^1
    std::cout << "p3 after setting x^1 to 9: ";
    printPolynomial(p3);

    // 5. Change degree
    p3.SetDegree(3);
    p3.SetCoef(3, 4.0); // add 4x^3
    std::cout << "p3 resized to degree 3 and added x^3 to 4.0: ";
    printPolynomial(p3);

    // 6. Assignment operator
    p1 = p3;
    std::cout << "p1 (after p1 = p3): ";
    printPolynomial(p1);

    return 0;
}