#include "Fraction.h"
#include <stdexcept>

Fraction Fraction::operator + (const Fraction& other) const 
{
    Fraction res;
    res.m_num = m_num * other.m_den + other.m_num * m_den;
    res.m_den = m_den * other.m_den;
    return res;
}   

Fraction Fraction::operator * (const Fraction& other) const
{
    Fraction res;
    res.m_num = m_num * other.m_num;
    res.m_den = m_den * other.m_den;
    return res;
}
bool Fraction::operator > (const Fraction& other) const
{
    return (1.0 * m_num / m_den) > (1.0 * other.m_num / other.m_den);
}

bool Fraction::operator < (const Fraction& other) const
{
    return (1.0 * m_num / m_den) < (1.0 * other.m_num / other.m_den);
}



bool Fraction::operator == (const Fraction& other) const
{
    return (1.0 * m_num / m_den) == (1.0 * other.m_num / other.m_den);
}

bool Fraction::operator >= (const Fraction& other) const
{
    return !(*this < other);
}

bool Fraction::operator <= (const Fraction& other) const
{
    return !(*this > other);
}

bool Fraction::operator != (const Fraction& other) const
{
    return !(*this == other);
}

Fraction& Fraction::operator = (const Fraction& other)
{
    m_num = other.m_num;
    m_den = other.m_den;
    return *this;
}

Fraction& Fraction::operator += (const Fraction& other)
{
    *this = *this + other;
    return *this;
}

Fraction& Fraction::operator *= (const Fraction& other)
{
    *this = *this * other;
    return *this;
}

Fraction& Fraction::operator ++ ()
{
    m_num += m_den; 
    return *this;
}

Fraction Fraction::operator ++ (int)
{
    Fraction tmp = *this;
    m_num += m_den;
    return tmp;
}

Fraction& Fraction::operator -- ()
{
    m_num -= m_den;
    return *this;
}

Fraction Fraction::operator -- (int)
{
    Fraction tmp = *this;
    m_num -= m_den;
    return tmp;
}

Fraction::operator float() const
{
    return (float)m_num / m_den;
}

Fraction::operator int() const
{
    return m_num / m_den;
}

std::istream& operator >> (std::istream& is, Fraction& p)
{
    is >> p.m_num >> p.m_den;
    if (p.m_den == 0)
        throw std::invalid_argument("Denominator cannot be zero.");
    return is;
}

std::ostream& operator << (std::ostream& os, const Fraction& p)
{
    os << p.m_num << " / " << p.m_den;
    return os;
}


