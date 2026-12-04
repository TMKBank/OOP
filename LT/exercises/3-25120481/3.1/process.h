#pragma once

#include <iostream>
using namespace std;

class Fraction
{
    private:
        int m_num;
        int m_den;

    public:
        Fraction()
            : m_num(0), m_den(1) {}
        Fraction(int num, int den)
            : m_num(num), m_den(den ? den : 1) {}
        Fraction(int int_val)
            : m_num(int_val), m_den(1) {}
        Fraction(const Fraction &p)
            : m_num(p.m_num), m_den(p.m_den) {};
    
        void print() const;
};


