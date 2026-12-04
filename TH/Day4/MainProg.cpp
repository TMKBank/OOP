#include "Point.h"
#include "Line.h"
#include "Rectangle.h"
#include "Array.h"
using namespace std;

int main()
{
    // demo Point
    Point* start = new Point(4, 3);
    cout << "Dia diem gap mat: " << start->ToString() << '\n';
    delete start;
    start = nullptr;

    Point start2;
    cin >> start2;
    cout << "Diem bat dau: " << start2 << "\n\n";

    // demo Line
    Line line;
    cin >> line;
    cout << "Doan thang vua nhap:\n" << line << "\n";

    // demo Rectangle
    Rectangle rect;
    cin >> rect;
    cout << "Hinh chu nhat vua nhap:\n" << rect << "\n";

    // demo Array
    Array arr;
    cin >> arr;
    cout << "Mang vua nhap:\n" << arr << "\n";
    return 0;
}

