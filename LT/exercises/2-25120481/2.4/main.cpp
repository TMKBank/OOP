#include "process.h"
#include <iostream>
#include <sstream>

using namespace std;

int main()  
{

    Array arr;
    arr.input();

    cout << "Enter the value to search for: \n";
    int x;
    char line[100];
    while (true)
    {
        cout << "Enter an integer to find: ";
        cin.getline(line, 100);
        if (stringstream(line) >> x)
            break;
        else
            cout << "Invalid input. Please enter a valid integer: \n";
    }

    int index = arr.find(x);
    if (index != -1)
        cout << "The index of x = " << x << " is: " << index << '\n';
    else
        cout << "x = " << x << " is not found in the array.\n";

    cout << "Your integers in ascending order: \n";
    arr.sort(ascending);
    arr.output();

    cout<<  "Your integers in descending order: \n";
    arr.sort(descending);
    arr.output();
}