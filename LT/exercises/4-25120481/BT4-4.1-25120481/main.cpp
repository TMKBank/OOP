#include "Fraction.h"

using namespace std;


int main()
{
    Fraction f1(1, 2);
    Fraction f2(3, 4);

    cout << f1 << '\n';
    cout << f2 << '\n';

    Fraction sum = f1 + f2;
    Fraction prod = f1 * f2;

    cout << sum << '\n';
    cout << prod << '\n';

    Fraction f3(1, 3);
    f3 += Fraction(1, 3);
    f3 *= Fraction(1, 2);
    cout << f3 << '\n';

    cout << boolalpha;
    cout << (f1 == f2) << '\n';
    cout << (f1 != f2) << '\n';
    cout << (f1 < f2) << '\n';
    cout << (f1 > f2) << '\n';
    cout << (f1 <= f2) << '\n';
    cout << (f1 >= f2) << '\n';

    Fraction inc(1, 2);
    cout << ++inc << '\n';
    cout << inc++ << '\n';
    cout << inc << '\n';
    cout << --inc << '\n';
    cout << inc-- << '\n';
    cout << inc << '\n';

    Fraction castFrac(5, 2);
    float fVal = (float)castFrac;
    int iVal = (int)castFrac;
    cout << fVal << '\n';
    cout << iVal << '\n';

    Fraction inputFrac;
    cout << "Enter a fraction: ";
    cin >> inputFrac;
    cout << "You entered: ";
    cout << inputFrac << '\n';

    return 0;
}