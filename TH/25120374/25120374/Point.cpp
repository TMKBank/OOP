#include "Point.h"

double Point::getX() const
{
    return m_x;
}

double Point::getY() const
{
    return m_y;
}

bool Point::setX(double value)
{
    m_x = value;

    return true;
}

bool Point::setY(double value)
{
    m_y = value;

    return true;
}

void Point::print()
{
    std::cout << "Point: " << m_x << ", " << m_y << "\n";
}


Point::Point(const Point& other)
{
    m_x = other.m_x;
    m_y = other.m_y;
    InstanceCount++;
}

double Point::CalcDistanceTo(const Point& other) const
{
    return sqrt((this->m_x - other.m_x) * (this->m_x - other.m_x) 
    + (this->m_y - other.m_y) * (this->m_y - other.m_y));
}

double Point::CalcDistance(const Point &p1, const Point &p2)
{
    return p1.CalcDistanceTo(p2);
}

std::string Point::ToString() const
{
    std::stringstream writer;
    writer << "(" << m_x << ", " << m_y << ")";

    return writer.str();
}

int Point::getCount()
{
    return InstanceCount;
}
