#include "1.3.h"
#include <iostream>
#include <stdexcept>
#include <sstream>

using namespace std;

bool ascending_fraction(Fraction a, Fraction b)
{
    return (a.num * b.den < b.num * a.den);
}

bool descending_fraction(Fraction a, Fraction b)
{
    return (a.num * b.den > b.num * a.den);
}

void fraction_case()
{
    // Need to handle the case when users enter string instead of number.
    char line[100];
    int size;
    do
    {
        cout << "Enter the number of fractions: ";
        cin.getline(line, 100);
    } while (!(stringstream(line) >> size) || size <= 0);
        
    Fraction *arr = new Fraction [size];
    cout << "Enter " << size << " fractions: \n";
    for (int i = 0; i < size; i++)
    {
        while (true)
        {
            cout << "Enter fraction " << i + 1 << ": ";
            cin.getline(line, 100);
            if (stringstream(line) >> arr[i].num >> arr[i].den && arr[i].den != 0)
            {
                break;
            }
            cout << "Invalid input. Please enter a valid fraction (numerator denominator) with a non-zero denominator.\n";
        }
    }

    cout << "Your fractions in ascending order: \n";
    sort(arr, size, ascending_fraction);
    for (int i = 0; i < size; i++)
        cout << arr[i].num << ' ' << arr[i].den << '\n';

    cout << "Your fractions in descending order: \n";
    sort(arr, size, descending_fraction);
    for (int i = 0; i < size; i++)
        cout << arr[i].num << ' ' << arr[i].den << '\n';

    delete[] arr;
    arr = nullptr;
}

void integer_case()
{
    char line[100];
    int size;
    do 
    {
        cout << "Enter the number of integers: ";
        cin.getline(line, 100);
    } while (!(stringstream(line) >> size) || size <= 0);

    int *arr = new int [size];
    cout << "Enter " << size << " integers: \n";
    for (int i = 0; i < size; i++)
    {
        while (true)
        {
            cout << "Enter integer " << i + 1 << ": ";
            cin.getline(line, 100);
            if (stringstream(line) >> arr[i])
                break;
            else
                cout << "Invalid input. Please enter a valid integer: \n";
        }
    }

    cout << "Your integers in ascending order: \n";
    sort(arr, size, ascending);
    for (int i = 0; i < size; i++)
        cout << arr[i] << ' ';

    cout << "\nYour integers in descending order: \n";
    sort(arr, size, descending);
    for (int i = 0; i < size; i++)
        cout << arr[i] << ' ';
    cout << '\n';

    delete[] arr;
    arr = nullptr;
}

void double_case()
{
    char line[100];
    int size;
    do 
    {
        cout << "Enter the number of doubles: ";
        cin.getline(line, 100);
    } while (!(stringstream(line) >> size) || size <= 0);

    double *arr = new double [size];
    cout << "Enter " << size << " doubles: \n";
    for (int i = 0; i < size; i++)
    {
        while (true)
        {
            cout << "Enter double " << i + 1 << ": ";
            cin.getline(line, 100);
            if (stringstream(line) >> arr[i])
                break;
            else
                cout << "Invalid input. Please enter a valid double: \n";
        }
    }

    cout << "Your doubles in ascending order: \n";
    sort(arr, size, ascending);
    for (int i = 0; i < size; i++)
        cout << arr[i] << ' ';

    cout << "\nYour doubles in descending order: \n";
    sort(arr, size, descending);
    for (int i = 0; i < size; i++)
        cout << arr[i] << ' ';
    cout << '\n';

    delete[] arr;
    arr = nullptr;
}
