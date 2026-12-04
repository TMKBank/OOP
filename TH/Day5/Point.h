#pragma once

#include <iostream>
#include <string>
#include <sstream>
#include <cmath>
#include <vector>

class Point
{
    public:
        static int InstanceCount;

    private:
        double m_x;
        double m_y;

    public:
        Point();
        Point(double x, double y);      
        ~Point();
        Point(const Point& other);

        double X() const;
        double Y() const;
        bool SetX(const double value);
        bool SetY(const double value);
    
        std::string ToString() const;
        double CalcDistanceTo(const Point* other) const;
        static double CalcDistance(const Point* a, const Point* b);
        static Point* Parse(std::string line);

        friend std::istream& operator >> (std::istream& in, Point& p);
        friend std::ostream& operator << (std::ostream& out, const Point& p);
};
