#include "Monomial.h"
#include <stdexcept>

Monomial Monomial::operator + (const Monomial& other) const
{
    if (m_expo != other.m_expo)
        throw std::invalid_argument("Cannot add monomials with different exponents.");

    Monomial res;
    res.m_coef = m_coef + other.m_coef;
    res.m_expo = m_expo;
    return res;
}

Monomial Monomial::operator * (const Monomial& other) const
{
    Monomial res;
    res.m_coef = m_coef * other.m_coef;
    res.m_expo = m_expo + other.m_expo;
    return res;
}

bool Monomial::operator > (const Monomial& other) const
{
    return (m_expo > other.m_expo) || (m_expo == other.m_expo && m_coef > other.m_coef);
}

bool Monomial::operator < (const Monomial& other) const
{
    return (m_expo < other.m_expo) || (m_expo == other.m_expo && m_coef < other.m_coef);
}

bool Monomial::operator == (const Monomial& other) const
{
    return (m_expo == other.m_expo) && (m_coef == other.m_coef);
}

bool Monomial::operator >= (const Monomial& other) const
{
    return !(*this < other);
}

bool Monomial::operator <= (const Monomial& other) const
{
    return !(*this > other);
}

bool Monomial::operator != (const Monomial& other) const
{
    return !(*this == other);
}

Monomial& Monomial::operator = (const Monomial& other)
{
    this->m_coef = other.m_coef;
    this->m_expo = other.m_expo;
    return *this;
}

Monomial& Monomial::operator += (const Monomial& other)
{
    *this = *this + other;
    return *this;
}

Monomial& Monomial::operator *= (const Monomial& other)
{
    *this = *this * other;
    return *this;
}

Monomial& Monomial::operator ++ ()
{
    m_expo++;
    return *this;
}

Monomial Monomial::operator ++ (int)
{
    Monomial tmp = *this;
    m_expo++;
    return tmp;
}

Monomial& Monomial::operator -- ()
{
    if (m_expo == 0)
        throw std::invalid_argument("Cannot decrement exponent below zero.");
    m_expo--;
    return *this;
}

Monomial Monomial::operator -- (int)
{
    if (m_expo == 0)
        throw std::invalid_argument("Cannot decrement exponent below zero.");
    Monomial tmp = *this;
    m_expo--;
    return tmp;
}

Monomial Monomial::operator ! () const
{
    if (m_expo <= 0)
        return Monomial(0, 0);

    return Monomial (m_coef * m_expo, m_expo - 1);
}

std::istream& operator >> (std::istream& is, Monomial& p)
{
    is >> p.m_coef >> p.m_expo;

    if (p.m_expo < 0)
        throw std::invalid_argument("Exponent cannot be negative.");

    return is;
}

std::ostream& operator << (std::ostream& os, const Monomial& p)
{
    os << p.m_coef << " * x^" << p.m_expo;
    return os;
}