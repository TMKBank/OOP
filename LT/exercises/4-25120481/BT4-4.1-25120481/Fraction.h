#pragma once
#include <iostream>

class Fraction
{
    private:
        int m_num;
        int m_den;
    
    public:
        Fraction()
            : m_num(0), m_den(1) {};
        Fraction(int num, int den): m_num(num), m_den(den != 0 ? den : 1) {}
    
        Fraction operator + (const Fraction& other) const;  
        Fraction operator * (const Fraction& other) const;
        bool operator > (const Fraction& other) const;
        bool operator < (const Fraction& other) const;
        bool operator == (const Fraction& other) const;
        bool operator >= (const Fraction& other) const;
        bool operator <= (const Fraction& other) const;
        bool operator != (const Fraction& other) const;
        Fraction& operator = (const Fraction& other);
        Fraction& operator += (const Fraction& other);
        Fraction& operator *= (const Fraction& other);
        Fraction& operator ++ ();
        Fraction operator ++ (int);
        Fraction& operator -- ();
        Fraction operator -- (int);
        operator float() const;
        operator int() const;
        friend std::istream& operator >> (std::istream& is, Fraction& p);
        friend std::ostream& operator << (std::ostream& os, const Fraction& p);
};