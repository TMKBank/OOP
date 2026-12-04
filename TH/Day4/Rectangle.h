#pragma once
#include "Point.h"

class Rectangle
{
    public:
        static int InstanceCount;

    private:
        Point* m_topLeft;
        Point* m_bottomRight;

    public:
        Rectangle();
        Rectangle(Point* topLeft, Point* bottomRight);
        Rectangle(const Rectangle& other);
        ~Rectangle();

        Point* GetTopLeft() const;
        Point* GetBottomRight() const;
        bool SetTopLeft(Point* topLeft);
        bool SetBottomRight(Point* bottomRight);  

        std::string ToString() const;

        friend std::istream& operator >> (std::istream& in, Rectangle& rect);
        friend std::ostream& operator << (std::ostream& out, const Rectangle& rect); 
};
