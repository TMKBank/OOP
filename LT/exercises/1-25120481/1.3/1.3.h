#pragma once
#include <algorithm>

struct Fraction
{
    int num; // numerator
    int den; // denominator
};

// Template functions must be implemented in the header file
template <class T>
bool ascending(T a, T b)
{
    return a < b;
}

template <class T>
bool descending(T a, T b)
{
    return a > b;
}

template <class T>
void sort(T *arr, int size, bool (*compare)(T, T))
{
    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (!compare(arr[i], arr[j]))
            {
                std::swap(arr[i], arr[j]);
            }
        }
    }
}

// Non-template function declarations
bool ascending_fraction(Fraction a, Fraction b);
bool descending_fraction(Fraction a, Fraction b);

void fraction_case();
void integer_case();
void double_case();


