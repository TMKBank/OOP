#include "Line.h"

bool Line::setStart(Point *start)
{
    if(!start)
    {
        std::cout << "Set by nullptr\n";
        return false;
    }

    if(m_start)
    {
        delete m_start;
    }
    
    m_start = new Point(*start);

    if(m_start && m_end)
    {
        m_length = Point::CalcDistance(*m_start, *m_end);
    }

    return true;
}

bool Line::setEnd(Point *end)
{
    if(!end)
    {
        std::cout << "Set by nullptr\n";
        return false;
    }

    if(m_end)
    {
        delete m_end;
    }

    m_end = new Point(*end);

    if(m_start && m_end)
    {
        m_length = Point::CalcDistance(*m_start, *m_end);
    }

    return true;
}

Point* Line::getStart()
{
    return m_start;
}

Point* Line::getEnd()
{
    return m_end;
}

Line::Line(Point *start, Point *end)
{
    m_start = new Point(*start);
    m_end = new Point(*end);

    if(m_start && m_end)
    {
        m_length = Point::CalcDistance(*m_start, *m_end);
    }

    InstanceCount++;
}


Line::Line(const Line &other)
{
    m_start = new Point(*other.m_start);
    m_end = new Point(*other.m_end);
    m_length = other.m_length;
    InstanceCount++;
}

void Line::print() const
{
    std::cout << "Line tu (" << m_start->getX() << ", " << m_start->getY() << ") den ("
              << m_end->getX() << ", " << m_end->getY() << ")\n";
}

std::string Line::ToString() const
{
    std::pair<double, double> p {m_start->getY() - m_end->getY(), m_end->getX() - m_start->getX()};
    std::stringstream writer;

    writer << p.first << "x ";

    if(p.second >= 0)
    {
        writer << "+ ";
    }

    writer << p.second << "y ";
    
    double remain {0};
    remain = m_start->getX() * m_end->getY() - m_end->getX() * m_start->getY();
    
    if(remain >= 0)
    {
        writer << "+ ";
    }
    writer << remain << " = 0";

    return writer.str();
}

double Line::getLength() const
{
    return m_length;
}

int Line::getCount()
{
    return InstanceCount;
}


Line::~Line()
{
    if(m_start)
    {
        delete m_start;
    }
    
    if(m_end)
    {
        delete m_end;
    }
    
    m_start = nullptr;
    m_end = nullptr;
    m_length = 0;
}
