#pragma once

#include <iostream>
#include <cmath>
#include <sstream>

class Point
{
private:
    double m_x {};
    double m_y {};
    static int InstanceCount;
public:
    Point()
    {
        InstanceCount++;
    }
    Point(double x, double y) : m_x{x}, m_y{y}
    {
        InstanceCount++;
    }

    Point(const Point& other);

    double getX() const;
    double getY() const;
    bool setX(double value);
    bool setY(double value);

    ~Point() = default;
    
    void print();
    std::string ToString() const;

    double CalcDistanceTo(const Point& other) const;
    static double CalcDistance(const Point& p1, const Point& p2);

    friend std::ostream& operator<<(std::ostream& os, const Point& p);
    friend std::istream& operator>>(std::istream& is, Point& p);

    static int getCount();
};


