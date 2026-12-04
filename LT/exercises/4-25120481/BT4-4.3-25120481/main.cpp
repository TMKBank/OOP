#include "Array.h"
#include <iostream>
using namespace std;
int main()
{
    Array<int> a(5);
    for (int i = 0; i < 5; ++i)
    {
        a[i] = (i + 1) * 10;
    }
    cout << a << '\n';

    Array<int> b = a;
    b[0] = 999;
    cout << a << '\n';
    cout << b << '\n';

    Array<int> c;
    c = b;
    cout << c << '\n';

    int* ptr = a;
    cout << *ptr << '\n';
    ptr[1] = 888;
    cout << a << '\n';

    const Array<int> d = a;
    const int* cptr = d;
    cout << d[0] << ' ' << cptr[1] << '\n';

    int idx;
    cout << "Enter an indice of a: ";
    cin >> idx;
    cout << a[idx] << '\n';

    cout << "Enter the size and elements of an char array: ";
    Array<char> inputArr;
    cin >> inputArr;
    cout << inputArr << '\n';

    return 0;
}