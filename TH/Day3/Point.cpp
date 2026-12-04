#include "Point.h"
#include <cmath>
#include <iostream>

int Point::InstanceCount = 0;

Point::Point()
{
    this->_x = 0;
    this->_y = 0;

    InstanceCount++;
}

Point::Point(double x, double y)
{
    this->_x = x;
    this->_y = y;
    
    InstanceCount++;
}

Point::~Point()
{
    InstanceCount--;
}

Point::Point(const Point& other)
{
    _x = other._x;
    _y = other._y;

    InstanceCount++;
}

double Point::CalcDistanceTo(const Point* other) const
{
    if (!other)
    {
        return 0;
    }
    double dx = this->_x - other->_x;
    double dy = this->_y - other->_y; 
    return sqrt(dx * dx + dy * dy);
}

double Point::CalcDistance(const Point* a, const Point* b)
{
    if (!a || !b)
    {
        return 0;
    }
    return a->CalcDistanceTo(b);
}

void point_main()
{
    std::cout << "So luong doi tuong Point ban dau: " << Point::InstanceCount << '\n';

    Point root(5, 6);
    Point copy(root);
    std::cout << "Nut copy:" << copy.X() << " " << copy.Y() << " " << '\n';

    Point* start = new Point(4, 3);
    Point* end = new Point(10, 9); 
    std::cout << "Khoang cach tu start den end: " << Point::CalcDistance(start, end) << '\n';

    Point* meet = new Point(*start);
    std::cout << "Dia diem gap: " << meet->X() << " " << meet->Y() << '\n';

    std::cout << "So luong doi tuong Point hien tai: " << Point::InstanceCount << '\n';

    delete meet;
    delete start;
    delete end;
}
