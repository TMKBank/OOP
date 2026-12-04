#include "Monomial.h"
#include <iostream>

using namespace std;

int main()
{
    Monomial m1(3, 2);
    Monomial m2(4, 2);
    Monomial m3(2, 3);

    cout << (m1 + m2) << '\n';
    cout << (m1 * m3) << '\n';

    cout << (m3 > m1) << '\n';
    cout << (m1 < m2) << '\n';
    cout << (m1 == m2) << '\n';
    cout << (m1 >= m2) << '\n';
    cout << (m1 <= m2) << '\n';
    cout << (m1 != m2) << '\n';

    Monomial a = m1;
    cout << a << '\n';
    a += m2;
    cout << a << '\n';
    a *= m3;
    cout << a << '\n';

    Monomial b(2, 2);
    cout << (++b) << '\n';
    cout << (b++) << '\n';
    cout << b << '\n';
    cout << (--b) << '\n';
    cout << (b--) << '\n';
    cout << b << '\n';

    Monomial c(5, 3);
    cout << (!c) << '\n';
    cout << (!(!c)) << '\n';
    Monomial c_const(5, 0);
    cout << (!c_const) << '\n';

    Monomial d;
    cout << "Enter a monomial: ";
    cin >> d;
    cout << "You entered: ";
    cout << d << '\n';
    return 0;
}