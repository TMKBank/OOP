#include "Tokenizer.h"
#include "Point.h"
#include "Line.h"
#include "Rectangle.h"
#include "Array.h"
#include "Triangle.h"

#include <string>
#include <vector>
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

    /*Line* line = Line::Parse("(3, 4), (5, 9)");
    cout << line->ToString(); 

    Triangle* tri = Triangle::Parse("(6, 15), (1, 20), (61, 92)");
    cout << tri->ToString();

    delete line;
    delete tri; */
}

/*
std::istream &operator>>(std::istream &is, Point &p)
{
    int a, b;
    std::cout << "Nhap Point: ";
    while (!(is >> a >> b))
    {
        std::cout << "Point khong hop le. Vui long nhap lai: ";

        is.clear();
        is.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    
    p.setX(a);
    p.setY(b);

    return is;
}
*/

