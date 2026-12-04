#include "Rectangle.h"
#include <iostream>
using namespace std;

int Rectangle::InstanceCount = 0;

Rectangle::Rectangle()
{
    _topLeft = nullptr;
    _bottomRight = nullptr;

    InstanceCount++;
}

Rectangle::Rectangle(Point* topLeft, Point* bottomRight)
{
    if (!topLeft || !bottomRight)
    {
        _topLeft = nullptr;
        _bottomRight = nullptr;
    }
    else
    {
        _topLeft = new Point(*topLeft);
        _bottomRight = new Point(*bottomRight);
    }

    InstanceCount++;
}

Rectangle::Rectangle(const Rectangle& other)
{
    if (!other._topLeft || !other._bottomRight)
    {
        _topLeft = nullptr;
        _bottomRight = nullptr;
    }
    else
    {
        _topLeft = new Point(*other._topLeft);
        _bottomRight = new Point(*other._bottomRight);
    }

    InstanceCount++;
}

Rectangle::~Rectangle()
{
    delete _topLeft;
    delete _bottomRight;
    _topLeft = nullptr;
    _bottomRight = nullptr;

    InstanceCount--;
}

void rectangle_main()
{
    cout << "So luong Rectangle ban dau: " << Rectangle::InstanceCount << "\n";

    double x1, y1, x2, y2;
    cout << "Moi thay toa do diem tren trai (x1 y1): ";
    cin >> x1 >> y1;
    cout << "Moi thay toa do diem duoi phai (x2 y2): ";
    cin >> x2 >> y2;

    Point* pTL = new Point(x1, y1);
    Point* pBR = new Point(x2, y2);

    Rectangle r1(pTL, pBR);

    Rectangle r2(r1);
    cout << "Gia tri r2 (copy tu r1): TopLeft(" 
         << r2.topLeft()->X() << ", " << const_cast<Point*>(r2.topLeft())->Y() 
         << "), BottomRight(" 
         << r2.bottomRight()->X() << ", " << const_cast<Point*>(r2.bottomRight())->Y() 
         << ")\n";

    cout << "So luong Rectangle: " << Rectangle::InstanceCount << '\n';

    delete pTL;
    delete pBR;
}
