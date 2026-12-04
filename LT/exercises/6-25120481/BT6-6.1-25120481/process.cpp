#include "process.h"
#include <algorithm>
#include <list>
#include <cstdlib>

using namespace std;

list<int> initListA(int n)
{
    list<int> l(n);
    generate(l.begin(), l.end(), [index = 0]() mutable
    {
        int res = 0;
        if (index % 2 == 0)
            res = index / 2 + 1;  
        else
            res = rand();
        index++;
        return res;
    });

    return l;
}

bool isPrime(int n)
{
    if (n < 2) return false;
    for (int i = 2; i <= n / i; ++i)
    {
        if (n % i == 0) return false;
    }
    return true;
}

list<int> initListB(int n)
{
    list<int> l(n);
    generate(l.begin(), l.end(), [num = 2]() mutable
    {
        while (!isPrime(num))
            num++;
        return num++;
    });

    return l;
}
