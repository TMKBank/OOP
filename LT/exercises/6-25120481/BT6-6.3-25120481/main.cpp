#include "process.h"

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string s;
    cout << "Enter a string s: ";
    getline(cin, s);
    s = normalizeString(s);
    cout << "String s after normalizing: ";
    cout << s << '\n';
    return 0;
}
