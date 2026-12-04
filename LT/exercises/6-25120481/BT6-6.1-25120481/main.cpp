#include "process.h"
#include <sstream>
#include <ctime>
#include<iostream>
using namespace std;

int main()
{
    srand(time(nullptr));

    int n;
    char line[105];
    do
    {
        cout << "Enter N: ";
        cin.getline(line, 100);
    } while (!(stringstream(line) >> n) || n < 0);
    
    list<int> A = initListA(n);
    cout << "Elements of list A: ";
    for (int &value: A)
        cout << value << ' ';
    cout << '\n';
    
    list<int> B = initListB(n);
    cout << "Elements of list B: ";
    for (int& value: B)
        cout << value << ' ';
    cout << '\n';

    return 0;
}
