#pragma once
#include "Point.h"

class Line
{
    public:
        static int InstanceCount;

    private:
        Point* _start;
        Point* _end;
        double Length;
        
    public:
        Line();
        Line(Point* start, Point* end);
        Line(const Line& other);
        ~Line();

    public:
        Point* Start() { return _start; }
        Point* End() { return _end; }
        const double GetLength() { return Length; }

};

void line_main();