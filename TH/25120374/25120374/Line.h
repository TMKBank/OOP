#pragma once

#include <iostream>
#include "Point.h"

class Line
{
private:
    Point* m_start{nullptr};
    Point* m_end{nullptr};
    double m_length{0};
    static int InstanceCount;
public:
    Line()
    {
        InstanceCount++;
    }

    bool setStart(Point* start);
    bool setEnd(Point* end);
    Point* getStart();
    Point* getEnd();

    Line(Point* start, Point* end);
    Line(const Line& other);

    void print() const;
    std::string ToString() const;
    double getLength() const;

    static int getCount();

    friend std::ostream& operator<<(std::ostream& os, const Line& l);
    friend std::istream& operator>>(std::istream& is, Line& l);

    ~Line();
};
