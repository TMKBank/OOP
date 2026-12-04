#include "Array.h"

#include <iostream>
#include <stdexcept>
using namespace std;

int Array::InstanceCount = 0;

Array::Array()
{
    m_data = nullptr;
    m_len = 0;

    Array::InstanceCount++;
}

Array::Array(const Array& other)
{

    if (other.m_len > 0)
    {
        m_len = other.m_len;
        m_data = new int[m_len];
        for (int i = 0; i < m_len; i++)
            m_data[i] = other.m_data[i];
    }
    else
    {
        m_data = nullptr;
        m_len = 0;
    }

    Array::InstanceCount++;
}

Array::~Array()
{
    if (m_data)
    {
        for (int i = 0; i < m_len; i++)
            m_data[i] = 0;
        delete[] m_data;
        m_data = nullptr;
    }

    m_len = 0;   

    Array::InstanceCount--;
}

void Array::PushBack(int value)
{
    int *tmp = m_data;
    m_data = new int [m_len + 1];
    for (int i = 0; i < m_len; i++)
        m_data[i] = tmp[i];
    m_data[m_len] = value;

    m_len++;
    
    if (tmp)
        delete[] tmp;
}

int Array::GetAt(int index)
{
    if (index < 0 || index >= m_len)
        throw std::out_of_range("Index is out of range!");
    return m_data[index];
}

std::string Array::ToString() const
{
    std::stringstream writer;
    writer << "[";
    for (int i = 0; i < m_len; i++)
    {
        writer << m_data[i];
        if (i < m_len - 1)
            writer << ", ";
    }
    writer << "] \n";
    return writer.str();
}

std::istream& operator >> (std::istream& in, Array& arr)
{
    int n;
    cout << "Moi thay nhap so luong phan tu cua mang: ";
    while (true)
    {
        in >> n;
        if (n < 0)
            cout << "So luong phan tu khong hop le! Moi thay nhap lai!\n";
        else 
            break;
    }

    if (arr.m_data)
        delete[] arr.m_data;

    if (n == 0)
    {
        arr.m_data = nullptr;
        arr.m_len = 0;

        return in;
    }

    arr.m_data = new int[n];
    arr.m_len = n;
    cout << "Moi thay nhap cac phan tu cua mang: \n";
    for (int i = 0; i < n; i++)
        in >> arr.m_data[i];

    return in;
}

std::ostream& operator << (std::ostream& out, const Array& arr)
{
    out << arr.ToString();
    return out;
}
