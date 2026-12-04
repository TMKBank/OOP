#include "Polynomial.h"
#include <algorithm>
#include <stdexcept>
#include <iostream>
#include <cmath>

Polynomial::Polynomial()
{
    m_degree = 0;
    m_coef = new double[1]{0.0};
}

Polynomial::Polynomial(int degree, double* coef)
{
    if (degree < 0 || !coef)
    {
        m_degree = 0;
        m_coef = new double[1]{0.0};
    }
    else
    {
        m_degree = degree;
        m_coef = new double[m_degree + 1];
        for (int i = 0; i <= degree; i++)
            m_coef[i] = coef[i];
    }
}

Polynomial::Polynomial(const Polynomial& other)
{
    m_degree = other.m_degree;
    m_coef = new double[m_degree + 1];
    for (int i = 0; i <= m_degree; i++)
        m_coef[i] = other.m_coef[i];
}

Polynomial& Polynomial::operator = (Polynomial other)
{
    std::swap(m_degree, other.m_degree);
    std::swap(m_coef, other.m_coef);
    return *this;
}

Polynomial::~Polynomial()
{
    delete[] m_coef;
    m_coef = nullptr;
}

int Polynomial::GetDegree()
{
    return m_degree;
}

void Polynomial::SetDegree(int degree)
{
    if (degree < 0)
        throw std::invalid_argument("Degree must be non-negative.");
    if (m_degree == degree)
        return;

    double* tmp = new double[degree + 1]{};
    int minDegree = std::min(degree, m_degree);
    for (int i = 0; i <= minDegree; i++)
        tmp[i] = m_coef[i];

    delete[] m_coef;
    m_coef = tmp;
    m_degree = degree;
}

double Polynomial::GetCoef(int degree)
{
    if (degree < 0 || degree > m_degree)
        throw std::out_of_range("Degree is out of range.");

    return m_coef[degree];
}

void Polynomial::SetCoef(int degree, double coef)
{
    if (degree < 0 || degree > m_degree)
        throw std::out_of_range("Degree is out of range.");

    m_coef[degree] = coef;
}

Polynomial Polynomial::operator + (const Polynomial& other)
{
    int maxDegree = std::max(m_degree, other.m_degree);
    Polynomial result(maxDegree, new double[maxDegree + 1]{});

    for (int i = 0; i <= maxDegree; i++)
    {
        double coef1 = (i <= m_degree) ? m_coef[i] : 0.0;
        double coef2 = (i <= other.m_degree) ? other.m_coef[i] : 0.0;
        result.m_coef[i] = coef1 + coef2;
    }

    return result;
}

Polynomial Polynomial::operator - (const Polynomial& other)
{
    int maxDegree = std::max(m_degree, other.m_degree);
    Polynomial result(maxDegree, new double[maxDegree + 1]{});

    for (int i = 0; i <= maxDegree; i++)
    {
        double coef1 = (i <= m_degree) ? m_coef[i] : 0.0;
        double coef2 = (i <= other.m_degree) ? other.m_coef[i] : 0.0;
        result.m_coef[i] = coef1 - coef2;
    }

    return result;
}

Polynomial Polynomial::operator * (const Polynomial& other)
{
    int newDegree = m_degree + other.m_degree;
    Polynomial result(newDegree, new double[newDegree + 1]{});

    for (int i = 0; i <= m_degree; i++)
    {
        for (int j = 0; j <= other.m_degree; j++)
        {
            result.m_coef[i + j] += m_coef[i] * other.m_coef[j];
        }
    }

    return result;
}

Polynomial& Polynomial::operator = (Polynomial other)
{
    std::swap(m_degree, other.m_degree);
    std::swap(m_coef, other.m_coef);
    return *this;
}

bool Polynomial::operator > (const Polynomial& other) const
{
    if (m_degree != other.m_degree)
        return m_degree > other.m_degree;

    for (int i = m_degree; i >= 0; i--)
    {
        if (m_coef[i] != other.m_coef[i])
            return m_coef[i] > other.m_coef[i];
    }

    return false;
}

bool Polynomial::operator < (const Polynomial& other) const
{
    if (m_degree != other.m_degree)
        return m_degree < other.m_degree;

    for (int i = m_degree; i >= 0; i--)
    {
        if (m_coef[i] != other.m_coef[i])
            return m_coef[i] < other.m_coef[i];
    }

    return false;
}

bool Polynomial::operator == (const Polynomial& other) const
{
    if (m_degree != other.m_degree)
        return false;

    for (int i = 0; i <= m_degree; i++)
    {
        if (m_coef[i] != other.m_coef[i])
            return false;
    }

    return true;
}

bool Polynomial::operator >= (const Polynomial& other) const
{
    return !(*this < other);
}

bool Polynomial::operator <= (const Polynomial& other) const
{
    return !(*this > other);
}

bool Polynomial::operator != (const Polynomial& other) const
{
    return !(*this == other);
}

Polynomial Polynomial::operator !() // derivative
{
    if (m_degree == 0)
        return Polynomial(0, new double[1]{0.0});

    Polynomial result(m_degree - 1, new double[m_degree]{});
    for (int i = 1; i <= m_degree; i++)
        result.m_coef[i - 1] = m_coef[i] * i;

    return result;
}

Polynomial Polynomial::operator ~() // antiderivative
{
    Polynomial result(m_degree + 1, new double[m_degree + 2]{});
    for (int i = 0; i <= m_degree; i++)
        result.m_coef[i + 1] = m_coef[i] / (i + 1);

    return result;
}

void printPolynomial(Polynomial p)
{
    std::cout << "Degree " << p.GetDegree() << ": ";
    for (int i = 0; i <= p.GetDegree(); i++)
        std::cout << p.GetCoef(i) << (i == p.GetDegree() ? "" : " + ");
    std::cout << "\n";
}
