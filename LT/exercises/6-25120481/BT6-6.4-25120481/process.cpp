#include "process.h"
#include <fstream>
#include <algorithm>
#include <iterator>


using namespace std;

bool isPrime(int n)
{
    if (n < 2)
        return false;
    for (int i = 2; i <= n / i; ++i)
        if (n % i == 0)
            return false;
    return true;
}

void filterPrimes(const string& inputFile, const string& outputFile)
{
    ifstream fin(inputFile);
    ofstream fout(outputFile);

    istream_iterator<int> in_begin(fin);
    istream_iterator<int> in_end;
    ostream_iterator<int> out(fout, "\n");

    remove_copy_if(in_begin, in_end, out, isPrime);
}
