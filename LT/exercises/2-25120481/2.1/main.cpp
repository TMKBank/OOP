#include <iostream>
#include <sstream>
#include "process.h"
using namespace std;

int main()
{
    int size;
    char line[100];
    do
    {
        cout << "Enter the number of fractions: ";
        cin.getline(line, 100);
    } while (!(stringstream(line) >> size) || size <= 0);
    
    Fraction arr[size];
    cout << "Enter the fractions: \n";
    for (int i = 0; i < size; i++)
        arr[i].input();

    cout << "Fractions after reducing: \n";
    for (int i = 0; i < size; i++)
    {
        Fraction tmp = arr[i].reduce();
        tmp.output();
    }

    cout << "Fractions after inversing: \n";
    for (int i = 0; i < size; i++)
    {
        Fraction tmp = arr[i].inverse();
        tmp.output();
    }
    
    if (size >= 2)
    {
        cout << "Comparing two first fractions: \n";
        cout << arr[0].compare(arr[1]) << '\n';
        cout << "Total sum of two first fractions: \n";
        Fraction sum = arr[0].add(arr[1]);
        sum.output();
    }
}