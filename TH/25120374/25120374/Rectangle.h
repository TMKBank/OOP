#pragma once


#include "Point.h"

class Rectangle
{
private:
    Point* m_topLeft{nullptr};
    Point* m_bottomRight{nullptr};
    static int InstanceCount;
public:
    Rectangle()
    {
        InstanceCount++;
    }

    bool setTopLeft(Point* topLeft);
    bool setBottomRight(Point* bottomRight);
    Point* getTopLeft();
    Point* getBottomRight();

    Rectangle(Point* topLeft, Point* bottomRight);
    Rectangle(const Rectangle& other);

    void print() const;
    std::string ToString() const;
    static int getCount();

    friend std::ostream& operator<<(std::ostream& os, const Rectangle& r);
    friend std::istream& operator>>(std::istream& is, Rectangle& r);

    ~Rectangle();
};
