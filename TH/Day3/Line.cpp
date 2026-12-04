#include "Line.h"
#include <iostream>
using namespace std;

int Line::InstanceCount = 0;

Line::Line()
{
    _start = _end = nullptr;
    Length = 0;
    InstanceCount++;
}

Line::Line(Point* start, Point* end)
{
    if (!start || !end)
    {
        _start = _end = nullptr;
        Length = 0;
    }
    else
    {
        _start = new Point(*start);
        _end = new Point(*end);
        Length = Point::CalcDistance(_start, _end);
    }

    InstanceCount++;
}
    
Line::Line(const Line& other)
{
    if (!other._start || !other._end)
    {
        _start = _end = nullptr;
        Length = 0;
    }
    else
    {
        _start = new Point (*other._start);
        _end = new Point (*other._end);
        Length = other.Length;
    }
    
    InstanceCount++;
}

Line::~Line()
{
    delete _start;
    delete _end;
    _start = _end = nullptr;
    InstanceCount--;
}

void line_main()
{
    cout << "So luong Line ban dau: " << Line::InstanceCount << "\n";
    double x1, y1, x2, y2;
    cout << "Moi thay toa do diem bat dau (x1 y1): ";
    cin >> x1 >> y1;
    cout << "Moi toa do diem ket thuc (x2 y2): ";
    cin >> x2 >> y2;
    Point* pA = new Point(x1, y1);
    Point* pB = new Point(x2, y2);
    Line l1(pA, pB);
    cout << "Do dai doan thang l1: " << l1.GetLength() << '\n';
    cout << "So luong Line hien tai: " << Line::InstanceCount << '\n';
    
    Line l2(l1);
    cout << "Do dai doan thang l2 (copy tu l1): " << l2.GetLength() << '\n';

    Line l3(nullptr, pB);
    cout << "Do dai doan thang l3 (start = null): " << l3.GetLength() << '\n';
    cout << "So luong Line tong cong: " << Line::InstanceCount << '\n';

    delete pA;
    delete pB;
}