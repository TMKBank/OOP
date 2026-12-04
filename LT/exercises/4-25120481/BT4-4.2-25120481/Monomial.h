#pragma once
#include <iostream>

class Monomial
{
    private:
        double m_coef;
        int m_expo;

    public:
        Monomial()
            : m_coef(0), m_expo(0) {};
        Monomial(double coef, int expo)
            : m_coef(coef), m_expo(expo >= 0 ? expo : 0) {};

        Monomial operator + (const Monomial& other) const;
        Monomial operator * (const Monomial& other) const;
        bool operator > (const Monomial& other) const;
        bool operator < (const Monomial& other) const;
        bool operator == (const Monomial& other) const;
        bool operator >= (const Monomial& other) const;
        bool operator <= (const Monomial& other) const;
        bool operator != (const Monomial& other) const;
        Monomial& operator = (const Monomial& other);
        Monomial& operator += (const Monomial& other);
        Monomial& operator *= (const Monomial& other);
        Monomial& operator ++ ();
        Monomial operator ++ (int);
        Monomial& operator -- ();
        Monomial operator -- (int);
        Monomial operator ! () const;
        friend std::istream& operator >> (std::istream& is, Monomial& p);
        friend std::ostream& operator << (std::ostream& os, const Monomial& p);
};