#pragma once
#include "Point.h"

class Rectangle
{
    public:
        static int InstanceCount;

    private:
        Point* _topLeft;
        Point* _bottomRight;

    public:
        Rectangle();
        Rectangle(Point* topLeft, Point* bottomRight);
        Rectangle(const Rectangle& other);
        ~Rectangle();

    public:
        Point* topLeft() { return _topLeft; };
        Point* bottomRight() { return _bottomRight; };      
};

void rectangle_main();
