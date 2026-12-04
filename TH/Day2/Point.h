#pragma once

class Point
{
    private:
        double _x;
        double _y;

    public:
        double X() { return _x; } 
        double Y() { return _y; }
        void SetX(double value) { _x = value; }
        void SetY(double value) { _y = value; }
    
    public:
        Point();
        Point(double, double);
        ~Point();
    
    public:
        double CalcDistanceTo(const Point* other);
};

void point_main();