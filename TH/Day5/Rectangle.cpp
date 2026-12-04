#include "Rectangle.h"
#include <iostream>
using namespace std;

int Rectangle::InstanceCount = 0;

Rectangle::Rectangle()
{
    m_topLeft = nullptr;
    m_bottomRight = nullptr;

    InstanceCount++;
}

Rectangle::Rectangle(Point* topLeft, Point* bottomRight)
{
    m_topLeft = (topLeft ? new Point(*topLeft) : nullptr);
    m_bottomRight = (bottomRight ? new Point(*bottomRight) : nullptr);

    InstanceCount++;
}

Rectangle::Rectangle(const Rectangle& other)
{
    m_topLeft = (other.m_topLeft ? new Point(*other.m_topLeft) : nullptr);
    m_bottomRight = (other.m_bottomRight ? new Point(*other.m_bottomRight) : nullptr);

    InstanceCount++;
}

Rectangle::~Rectangle()
{
    if (m_topLeft)
        delete m_topLeft;
    m_topLeft = nullptr;

    if (m_bottomRight)
        delete m_bottomRight;
    m_bottomRight = nullptr;

    InstanceCount--;
}

Point* Rectangle::GetTopLeft() const
{
    return m_topLeft;
}

Point* Rectangle::GetBottomRight() const
{
    return m_bottomRight;
}

bool Rectangle::SetTopLeft(Point* topLeft)
{
    if (m_topLeft == topLeft)
        return true;

    if (!topLeft)
    {
        cout << "Khong the gan point = nullptr!\n";
        return false;
    }

    if (m_topLeft)
        *m_topLeft = *topLeft;
    else
        m_topLeft = new Point(*topLeft);

    return true;
}

bool Rectangle::SetBottomRight(Point* bottomRight)
{
    if (m_bottomRight == bottomRight)
        return true;

    if (!bottomRight)
    {
        cout << "Khong the gan point = nullptr!\n";
        return false;
    }

    if (m_bottomRight)
        *m_bottomRight = *bottomRight;
    else
        m_bottomRight = new Point(*bottomRight);

    return true;
}

std::string Rectangle::ToString() const
{
    stringstream writer;
    if (!m_topLeft || !m_bottomRight)
    {
        writer << "Hinh chu nhat khong hop le!" << '\n';
        return writer.str();
    }
    writer << "Toa do goc tren trai la: " << m_topLeft->ToString() << '\n'; 
    writer << "Toa do goc duoi phai la: " << m_bottomRight->ToString() << '\n';
    return writer.str();
}

std::istream& operator >> (std::istream& in, Rectangle& p)
{
    Point topLeft, bottomRight;
    cout << "Moi thay nhap toa do goc tren trai cua hinh chu nhat: \n";
    in >> topLeft;
    if (p.m_topLeft)
        *p.m_topLeft = topLeft;
    else
        p.m_topLeft = new Point(topLeft);

    cout << "Moi thay nhap toa do goc duoi phai cua hinh chu nhat: \n";
    in >> bottomRight;
    if (p.m_bottomRight)
        *p.m_bottomRight = bottomRight;
    else
        p.m_bottomRight = new Point(bottomRight);

    return in;
}

std::ostream& operator << (std::ostream& out, const Rectangle& p)
{
    out << p.ToString();
    return out;
}
