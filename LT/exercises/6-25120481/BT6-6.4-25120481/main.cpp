#include "process.h"
#include <iostream>
#include <fstream>

using namespace std;

int main() 
{
    filterPrimes("INPUT.TXT", "OUTPUT.TXT");
    cout << "Filtered non-prime numbers written to OUTPUT.TXT\n";
    return 0;
}
