#pragma once
#include "Point.h"

class Line
{
    public:
        static int InstanceCount;

    private:
        Point* m_start;
        Point* m_end;
        double m_length;
        
    public:
        Line();
        Line(Point* start, Point* end);
        Line(const Line& other);
        ~Line();

        Point* GetStart() const;
        Point* GetEnd() const;
        double GetLength() const;
        bool SetStart(Point* start);
        bool SetEnd(Point* end);

        std::string ToString() const;
        static Line* Parse(std::string line);

        friend std::istream& operator >> (std::istream& in, Line& line);
        friend std::ostream& operator << (std::ostream& out, const Line& line);
};