#include "Point.h"
#include <cmath>
#include <iostream>

Point::Point()
{
    this->_x = 0;
    this->_y = 0;
}

Point::Point(double x, double y)
{
    this->_x = x;
    this->_y = y;
}

Point::~Point() {}

double Point::CalcDistanceTo(const Point* other)
{
    double dx = this->_x - other -> _x;
    double dy = this->_y - other -> _y; 
    return sqrt(dx * dy + dy * dy);
}

void point_main()
{
    Point* start = new Point(4, 3);
    Point* end = new Point(10, 9); 
    double length = start->CalcDistanceTo(end);
    std::cout << "Khoang cach hai diem la: " << length << '\n';   
}