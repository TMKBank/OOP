#pragma once
#include "Point.h"

class Circle
{
    const double PI = 3.14;
    private:
        Point* _center;
        double _radius;
    
    public:
        Point* Center();
        double Radius();
        bool setCenter(Point* value);
        bool setRadius(double value);

    public:
        double Diameter();
        double Perimeter();
        double Area();
        
    public:
        Circle();
        ~Circle();

};

void circle_main();