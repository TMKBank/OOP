#include "Rectangle.h"

bool Rectangle::setTopLeft(Point *topLeft)
{
    if(!topLeft)
    {
        std::cout << "Set by nullptr\n";
        return false;
    }

    if(m_topLeft)
    {
        delete m_topLeft;
    }
    m_topLeft = new Point(*topLeft);

    return true;
}

bool Rectangle::setBottomRight(Point *bottomRight)
{
    if(!bottomRight)
    {
        std::cout << "Set by nullptr\n";
        return false;
    }

    if(m_bottomRight)
    {
        delete m_bottomRight;
    }
    m_bottomRight = new Point(*bottomRight);

    return true;
}

Point* Rectangle::getTopLeft()
{
    return m_topLeft;
}

Point* Rectangle::getBottomRight()
{
    return m_bottomRight;
}

std::string Rectangle::ToString() const
{
    std::stringstream writer;
    writer << "Rectangle tu TopLeft " << *m_topLeft << " den BottomRight " << *m_bottomRight;
    return writer.str();
}

Rectangle::Rectangle(Point *topLeft, Point *bottomRight)
{
    m_topLeft = new Point(*topLeft);
    m_bottomRight = new Point(*bottomRight);

    InstanceCount++;
}

Rectangle::Rectangle(const Rectangle& other)
{
    m_topLeft = new Point(*other.m_topLeft);
    m_bottomRight = new Point(*other.m_bottomRight);

    InstanceCount++;
}

void Rectangle::print() const
{
    std::cout << "Rectangle tu TopLeft (" << m_topLeft->getX() << ", " << m_topLeft->getY() 
    << ") den BottomRight (" << m_bottomRight->getX() << ", " << m_bottomRight->getY() << ")\n";
}

int Rectangle::getCount()
{
    return InstanceCount;
}

Rectangle::~Rectangle()
{
    if(m_bottomRight)
    {
        delete m_bottomRight;
    }

    if(m_topLeft)
    {
        delete m_topLeft;
    }

    m_bottomRight = nullptr;
    m_topLeft = nullptr;
}
