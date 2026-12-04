#include "Point.h"
#include "Tokenizer.h"

#include <vector>
#include <string>
using namespace std;

int Point::InstanceCount = 0;

Point::Point()
{
    this->m_x = 0;
    this->m_y = 0;

    InstanceCount++;
}

Point::Point(double x, double y)
{
    this->m_x = x;
    this->m_y = y;
    
    InstanceCount++;
}

Point::~Point()
{
    InstanceCount--;
}

Point::Point(const Point& other)
{
    m_x = other.m_x;
    m_y = other.m_y;

    InstanceCount++;
}

double Point::X() const
{
    return m_x;
}

double Point::Y() const
{
    return m_y;
}

bool Point::SetX(double x)
{
    m_x = x;

    return true;
}

bool Point::SetY(double y)
{
    m_y = y;

    return true;
}

std::string Point::ToString() const
{
    std::stringstream writer;
    writer << "(" << m_x << ", " << m_y << ")"; 
    return writer.str();
}

double Point::CalcDistanceTo(const Point* other) const
{
    if (!other)
        return 0;

    double dx = this->m_x - other->m_x;
    double dy = this->m_y - other->m_y; 
    return sqrt(dx * dx + dy * dy);
}


double Point::CalcDistance(const Point* a, const Point* b)
{
    if (!a || !b)
        return 0;
        
    return a->CalcDistanceTo(b);
}

Point* Point::Parse(string line)
{
    int dis = line.size() - 2;
    line = line.substr(1, dis);

    vector<string> tokens = Tokenizer::Parse(line, ", ");
    Point* res = new Point(stod(tokens[0]), stod(tokens[1]));
    return res;
}

std::istream& operator >> (std::istream& in, Point& p)
{
    std::cout << "Moi thay nhap x: ";
    in >> p.m_x;
    std:: cout << "Moi thay nhap y: ";
    in >> p.m_y;
    return in;
}

std::ostream& operator << (std::ostream& out, const Point& p)
{
    out << p.ToString();
    return out;
}
