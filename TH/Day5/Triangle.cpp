#include "Triangle.h"
#include "Tokenizer.h"

#include <iostream>
#include <string>
using namespace std;

int Triangle::InstanceCount = 0;

Triangle::Triangle()
{
    m_A = m_B = m_C = nullptr;

    InstanceCount++;
}

Triangle::Triangle(Point* A, Point* B, Point* C)
{
    m_A = (A ? new Point(*A) : nullptr);
    m_B = (B ? new Point(*B) : nullptr);
    m_C = (C ? new Point(*C) : nullptr);

    InstanceCount++;
}

Triangle::Triangle(const Triangle& other)
{

    m_A = (other.m_A ? new Point(*other.m_A) : nullptr);
    m_B = (other.m_B ? new Point(*other.m_B) : nullptr);
    m_C = (other.m_C ? new Point(*other.m_C) : nullptr);

    InstanceCount++;
}

Triangle::~Triangle()
{
    InstanceCount--;
}

Point* Triangle::GetA() const
{
    return m_A;
}

Point* Triangle::GetB() const
{
    return m_B;
}

Point* Triangle::GetC() const
{
    return m_C;
}

bool Triangle::SetA(Point* p)
{
    if (m_A == p)
        return true;
    
    if (!p)
    {
        cout << "Khong the gan point = nullptr!";
        return false;
    }

    if (m_A)
        *m_A = *p;
    else
        m_A = new Point(*p);

    return true;
}

bool Triangle::SetB(Point* p)
{
    if (m_B == p)
        return true;
    
    if (!p)
    {
        cout << "Khong the gan point = nullptr!";
        return false;
    }

    if (m_B)
        *m_B = *p;
    else
        m_B = new Point(*p);

    return true;
}

bool Triangle::SetC(Point* p)
{
    if (m_C == p)
        return true;
    
    if (!p)
    {
        cout << "Khong the gan point = nullptr!";
        return false;
    }

    if (m_C)
        *m_C = *p;
    else
        m_C = new Point(*p);

    return true;
}

std::string Triangle::ToString() const
{
    stringstream writer;
    if (!m_A || !m_B || !m_C)
    {
        writer << "Toa do tam giac khong hop le!\n"; 
        return writer.str();
    }

    writer << "Toa do diem A: " << m_A->ToString() << '\n';
    writer << "Toa do diem B: " << m_B->ToString() << '\n';
    writer << "Toa do diem C: " << m_C->ToString() << '\n';

    return writer.str();
}

Triangle* Triangle::Parse(string line)
{
    vector<string> tokens = Tokenizer::Parse(line, "), ");
    Point* A = Point::Parse(tokens[0] + ")");
    Point* B = Point::Parse(tokens[1] + ")");
    Point* C = Point::Parse(tokens[2]);
    Triangle* res = new Triangle(A, B, C);
    delete A;
    delete B;
    delete C;
    return res;
}

std::istream& operator >> (std::istream& is, Triangle& p)
{
    Point A;
    Point B;
    Point C;
    cout << "Moi thay nhap toa do A cua tam giac: ";
    is >> A;
    if (p.m_A)
        *p.m_A = A;
    else
        p.m_A = new Point(A);

    cout << "Moi thay nhap toa do B cua tam giac: ";
    is >> B;
        if (p.m_B)
        *p.m_B = B;
    else
        p.m_B = new Point(B);

    cout << "Moi thay nhap toa do C cua tam giac: ";
    is >> C; 
        if (p.m_C)
        *p.m_C = C;
    else
        p.m_C = new Point(C);
    
    return is;
}

std::ostream& operator << (std::ostream& os, const Triangle& p)
{
    os << p.ToString();
    return os;
}