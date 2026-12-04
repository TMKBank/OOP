#include "Point.h"
#include "DynamicArray.h"
#include "Line.h"
#include "Rectangle.h"


int Point::InstanceCount = 0;
int Line::InstanceCount = 0;
int Rectangle::InstanceCount = 0;

std::ostream &operator<<(std::ostream &os, const Point &p)
{
    os << p.ToString();
    return os;
}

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

std::ostream &operator<<(std::ostream &os, const Line &l)
{
    os << l.ToString();

    return os;
}

std::istream& operator>>(std::istream& is, Line& l)
{
    if (l.m_start == nullptr)
    {
        l.m_start = new Point();
    }

    if (l.m_end == nullptr)
    {
        l.m_end = new Point();
    }
    
    Point a, b;
    std::cout << "Nhap Line: ";

    while (!(is >> a >> b))
    {
        std::cout << "Line khong hop le. Vui long nhap lai: ";

        is.clear();
        is.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    
    *l.m_start = a;
    *l.m_end = b;

    l.m_length = Point::CalcDistance(*l.m_start, *l.m_end);

    return is;
}

std::ostream& operator<<(std::ostream& os, const Rectangle& r)
{
    os << r.ToString();
    return os;
}

std::istream& operator>>(std::istream& is, Rectangle& r)
{
    if (r.m_topLeft == nullptr)
    {
        r.m_topLeft = new Point();
    }

    if (r.m_bottomRight == nullptr)
    {
        r.m_bottomRight = new Point();
    }

    Point a, b;
    std::cout << "Nhap Rectangle: ";

    while (!(is >> a >> b))
    {
        std::cout << "Rectangle khong hop le. Vui long nhap lai: ";

        is.clear();
        is.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    *r.m_topLeft = a;
    *r.m_bottomRight = b;

    return is;
}

std::ostream& operator<<(std::ostream& os, const DynamicArray& arr)
{
    os << arr.ToString();
    return os;
}

std::istream& operator>>(std::istream& is, DynamicArray& arr)
{
    int n;
    std::cout << "Nhap so phan tu cua mang: ";
    while (!(is >> n) || n < 0)
    {
        std::cout << "So phan tu cua mang khong hop le. Vui long nhap lai: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    if(arr.m_data)
    {
        delete [] arr.m_data;
    }

    arr.m_data = new int[n];
    arr.m_len = n;

    for(int i {0}; i < n; i++)
    {
        std::cout << "Nhap phan tu thu " << i + 1 << ": ";
        while (!(is >> arr.m_data[i]))
        {
            std::cout << "Gia tri phan tu khong hop le. Vui long nhap lai: ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }

    return is;
}
int main()
{
    int input;

    Point p;
    std::cout << "----------POINT----------\n";
    do
    {
        std::cout << "1. Nhap Point\n";
        std::cout << "2. Khoi tao Point sao chep tu Point hien tai\n";
        std::cout << "3. Tinh so Point da duoc tao\n";
        std::cout << "4. In Point hien tai\n";
        std::cout << "-1. Exit\n";
        std::cout << "Moi thay nhap lua chon: ";
        std::cin >> input;
        switch(input)
        {
            case 1:
            {
                std::cin >> p;
                std::cout << "Diem duoc tao: " << p << "\n";
                break;
            }
            case 2:
            {
                Point copy(p);
                std::cout << "Diem sao chep: " << copy << "\n";
                break;
            }
            case 3:
            {
                std::cout << "So Point da tao: " << Point::getCount() << "\n";
                break;
            }
            case 4:
            {
                std::cout << p << "\n";
                break;
            }
        }
    } while (input != -1);

    Line l;
    std::cout << "----------LINE----------\n";
    do
    {
        std::cout << "1. Nhap Line\n";
        std::cout << "2. Khoi tao sao chep tu Line hien tai\n";
        std::cout << "3. Tinh so Line da duoc tao\n";
        std::cout << "4. Tinh do dai Line hien tai\n";
        std::cout << "5. In Line hien tai\n";
        std::cout << "-1. Exit\n";
        std::cout << "Moi thay nhap lua chon: ";
        std::cin >> input;
        switch(input)
        {
            case 1:
            {
                std::cin >> l;
                std::cout << "Line duoc tao: " << l << "\n";
                break;
            }
            case 2:
            {
                Line copyLine(l);
                std::cout << "Line sao chep: " << copyLine << "\n";
                break;
            }
            case 3:
            {
                std::cout << "So Line da duoc tao: " << Line::getCount() << "\n";
            }
            case 4:
            {
                std::cout << "Do dai Line hien tai: " << l.getLength() << "\n";
                break;
            }
            case 5:
            {
                std::cout << l << "\n";
                break;
            }
        }
    } while (input != -1);


    Rectangle r;
    std::cout << "----------RECTANGLE----------\n";
    do
    {
        std::cout << "1. Nhap Rectangle\n";
        std::cout << "2. Khoi tao sao chep tu Rectangle hien tai\n";
        std::cout << "3. Tinh so Rectangle da duoc tao\n";
        std::cout << "4. In Rectangle hien tai\n";
        std::cout << "-1. Exit\n";
        std::cout << "Moi thay nhap lua chon: ";
        std::cin >> input;
        switch(input)
        {
            case 1:
            {
                std::cin >> r;
                std::cout << "Rectangle duoc tao: " << r << "\n";
                break;
            }
            case 2:
            {
                Rectangle copyRect(r);
                std::cout << "Rectangle sao chep: ";
                copyRect.print();
                break;
            }
            case 3:
            {
                std::cout << "So Rectangle da duoc tao: " << Rectangle::getCount() << "\n";
                break;
            }
            case 4:
            {
                std::cout << r << "\n";
                break;
            }
        }
    } while (input != -1);

    DynamicArray arr;
    std::cout << "----------DYNAMIC ARRAY----------\n";
    do
    {
        std::cout << "1. Nhap Array\n";
        std::cout << "2. Push Back\n";
        std::cout << "3. Get At\n";
        std::cout << "4. Print\n";
        std::cout << "5. Khoi tao Dynamic Array sao chep bang Dynamic Array hien tai\n";
        std::cout << "-1. Exit\n";
        std::cout << "Moi thay nhap lua chon: ";
        std::cin >> input;
        switch(input)
        {
            case 1:
            {
                std::cin >> arr;
                std::cout << "Dynamic Array duoc tao: " << arr << "\n";
                break;
            }
            case 2:
            {
                std::cout << "Nhap gia tri can Push Back: ";
                std::cin >> input;
                arr.PushBack(input);
                std::cout << "Da Push Back " << input << " vao Dynamic Array\n";
                break;
            }
            case 3:
            {
                std::cout << "Nhap index: ";
                std::cin >> input;
                std::cout << "Gia tri tai index " << input << " la: " << arr.GetAt(input) << "\n";
                break;
            }
            case 4:
            {
                std::cout << arr << "\n";
                break;
            }
            case 5:
            {
                DynamicArray copyArr(arr);
                std::cout << "Dynamic Array sao chep: " << copyArr << "\n";
                break;
            }
        }
    } while (input != -1);
    

    return 0;
}
