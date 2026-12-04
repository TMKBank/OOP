#pragma once

#include "Point.h"

#include <string>
#include <iostream>

class Triangle
{
    public:
        static int InstanceCount;

    private:
        Point* m_A;
        Point* m_B;
        Point* m_C;

    public:
        Triangle();
        Triangle(Point* A, Point* B, Point* C);
        Triangle(const Triangle& other);
        ~Triangle();

        Point* GetA() const;
        Point* GetB() const;
        Point* GetC() const;
        bool SetA(Point* p);
        bool SetB(Point* p);
        bool SetC(Point* p);

        std::string ToString() const;
        static Triangle* Parse(std::string line);

        friend std::istream& operator >> (std::istream& is, Triangle& p);
        friend std::ostream& operator << (std::ostream& os, const Triangle& p);
    

};