#include "Line.h"
#include "Tokenizer.h"
using namespace std;

int Line::InstanceCount = 0;

Line::Line()
{
    m_start = m_end = nullptr;
    m_length = 0;
    InstanceCount++;
}

Line::Line(Point* start, Point* end)
{
    m_start = (start ? new Point(*start) : nullptr);
    m_end = (end ? new Point(*end) : nullptr);

    m_length = 0;
    if (m_start && m_end)
        m_length = Point::CalcDistance(m_start, m_end);

    InstanceCount++;
}
    
Line::Line(const Line& other)
{
    m_start = (other.m_start ? new Point(*other.m_start) : nullptr);
    m_end = (other.m_end ? new Point(*other.m_end) : nullptr);
    m_length = other.m_length;
    
    InstanceCount++;
}

Line::~Line()
{
    if (m_start)
        delete m_start;

    if (m_end)
        delete m_end;

    m_start = m_end = nullptr;
    m_length = 0;
    InstanceCount--;
}

Point* Line::GetStart() const
{
    return m_start;
}

Point* Line::GetEnd() const
{
    return m_end;
}

double Line::GetLength() const
{
    return m_length;
}

bool Line::SetStart(Point* start)
{
    if (m_start == start)
        return true;

    if (!start)
    {
        cout << "Khong the gan point = nullptr!\n";
        return false;
    }
    
    if (m_start)
        *m_start = *start;
    else
        m_start = new Point(*start);

    if (m_start && m_end)
        m_length = Point::CalcDistance(m_start, m_end);

    return true;
}

bool Line::SetEnd(Point* end)
{
    if (m_end == end)
        return true;

    if (!end)
    {
        cout << "Khong the gan point = nullptr!";
        return false;
    }

    if (m_end)
        *m_end = *end;
    else
        m_end = new Point(*end);

    if (m_start && m_end)
        m_length = Point::CalcDistance(m_start, m_end);

    return true;
}

std::string Line::ToString() const
{
    std::stringstream writer;
    if (!m_start || !m_end)
    {
        writer << "Doan thang khong hop le!";
        return writer.str();
    }

    writer << "Diem bat dau: " << m_start->ToString() << '\n';
    writer << "Diem ket thuc: " << m_end->ToString() << '\n';
    writer << "Do dai: " << m_length << '\n';
    return writer.str();
}

Line* Line::Parse(string line)
{
    vector<string> tokens = Tokenizer::Parse(line, "), ");
    Point* start = Point::Parse(tokens[0] + ")");
    Point* end = Point::Parse(tokens[1]);
    
    Line* res = new Line(start, end);
    delete start;
    delete end;
    return res;
}

std::istream& operator >> (std::istream& in, Line& p)
{
    Point start, end;
    std::cout << "Moi thay nhap diem bat dau cua duong thang:\n";
    in >> start;
    if (p.m_start)
        *p.m_start = start;
    else
        p.m_start = new Point(start);

    std::cout << "Moi thay nhap diem ket thuc cua duong thang:\n";
    in >> end;
    if (p.m_end)
        *p.m_end = end;
    else
        p.m_end = new Point(end);

    p.m_length = Point::CalcDistance(p.m_start, p.m_end);

    return in;
}

std::ostream& operator << (std::ostream& out, const Line& p)
{
    out << p.ToString();
    return out;
}
