#pragma once

class Point
{
    public:
        static int InstanceCount;

    private:
        double _x;
        double _y;

    public:
        const double X() { return _x; } 
        const double Y() { return _y; }
        void SetX(const double value) { _x = value; }
        void SetY(const double value) { _y = value; }
    
    public:
        Point();
        Point(double x, double y);      
        ~Point();
        Point(const Point& other);
    
    public:
        double CalcDistanceTo(const Point* other) const;

    public:
        static double CalcDistance(const Point* a, const Point* b);
};