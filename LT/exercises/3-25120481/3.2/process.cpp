#include "process.h"
#include <iostream>
#include <cstring>
using namespace std;

char* Student::copy(const char* src)
{
    if (!src)
    {
        char *dest = new char [1];
        dest[0] = '\0';
        return dest;
    }  
    char* dest = new char[strlen(src) + 1]; 
    strcpy(dest, src);
    return dest;
}

void Student::print() const
{
    cout << "Name: " << m_name 
    << " | Math: " << m_math 
    << " | Literature: " << m_literature << "\n";
}
