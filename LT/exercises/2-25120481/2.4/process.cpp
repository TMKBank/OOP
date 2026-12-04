#include "process.h"
#include <iostream>
#include <sstream>
#include <stdexcept>

using namespace std;

void Array::input()
{
    char line[100]; 

    do
    {
        cout << "Enter the number of integers: ";
        cin.getline(line, 100);
    } while (!(stringstream(line) >> size) || size <= 0);

    cout << "Enter " << size << " integers: \n";

    arr = new int [size];
    for (int i = 0; i < size; i++)
    {
        do
        {
            cout << "Enter integer " << i + 1 << ": ";
            cin.getline(line, 100);
        } while (!(stringstream(line) >> arr[i]));
    }   
}

void Array::output()
{
    for (int i = 0; i < size; i++)
        cout << arr[i] << ' ';
    cout << '\n';
}

int Array::getSize()
{
    return size;
}

void Array::setSize(int x)
{
    size = x;
    if (size <= 0)
        throw invalid_argument("Size must be greater than 0");
}

int Array::getElement(int index)
{
    if (index < 0 || index >= size)
        throw out_of_range("Index out of bounds");

    return arr[index];
}

void Array::setElement(int index, int value)
{
    if (index < 0 || index >= size)
        throw out_of_range("Index out of bounds");

    arr[index] = value;
}

int Array::find(int x)
{
    for (int i = 0; i < size; i++)
        if (arr[i] == x)
            return i;
    return -1;
}

void Array::sort(bool compare(int a, int b))
{
    for (int i = 0; i < size - 1; i++)
        for (int j = i + 1; j < size; j++)
            if (!compare(arr[i], arr[j]))
            {
                int tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
}

bool ascending(int a, int b)
{
    return a < b;
}

bool descending(int a, int b)
{
    return a > b;
}