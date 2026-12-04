#include "process.h"
#include <iostream>
using namespace std;

int main()
{
    Array<int> a1;
    cout << "a1 (empty): ";
    a1.print();

    Array<int> a2(3);
    cout << "a2 (size 3, zeros): ";
    a2.print();

    double values[] = {3.14, 2.71, 1.41, 0.57};
    Array<double> a3(4, values);
    cout << "a3 (from double[]): ";
    a3.print();

    Array<double> a4(a3);
    cout << "a4 (copy of a3): ";
    a4.print();

    return 0;
}