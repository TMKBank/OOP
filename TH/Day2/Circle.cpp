#include "Circle.h"
#include <iostream>
using namespace std;

Point* Circle::Center()
{
    return _center;
}

double Circle::Radius()
{
    return _radius;
}

bool Circle::setCenter(Point* value)
{
    if (!value)
        return false;
    _center = value;
    return true;
}

bool Circle::setRadius(double value)
{
    if (value <= 0)
        return false;
    _radius = value;
    return true;
}

double Circle::Diameter()
{
    return 2 * _radius;
}
double Circle::Perimeter() 
{
    return 2 * _radius * PI;
}
double Circle::Area()
{
    return _radius * _radius * PI;
}

Circle::Circle()
{
    _center = new Point();
}

Circle::~Circle()
{
    delete _center;
}

void circle_main()
{
    Circle c;
    double x, y;
    cout << "Moi thay nhap ban kinh: ";
    cin >> x;
    if (c.setRadius(x))
        cout << "Ban kinh hop le \n";
    else
    {
        cout << "Ban kinh khong hop le \n";
        return;
    }

    cout << "Moi thay nhap toa do tam duong tron: ";
    cin >> x >> y;
    Point* p = new Point(x, y);
    if (c.setCenter(p))
        cout << "Toa do hop le \n";
    else
    {
        cout << "Toa do khong hop le \n";
        return;
    }

    cout << "Ban kinh: " << c.Radius() << '\n';
    cout << "Chu vi: " << c.Perimeter() << '\n';
    cout << "Dien tich: " << c.Area() << '\n';
}