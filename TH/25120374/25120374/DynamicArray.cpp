#include "DynamicArray.h"

DynamicArray::DynamicArray()
{
    m_data = nullptr;
    m_len = 0;
}

DynamicArray::DynamicArray(const DynamicArray& other)
{
    if(other.m_len > 0)
    {
        m_len = other.m_len;
        m_data = new int [other.m_len];
        for(int i {0}; i < m_len; i++)
        {
            m_data[i] = other.m_data[i];
        }
    }
    else
    {
        m_data = nullptr;
        m_len = 0;
    }
}

void DynamicArray::PushBack(int value)
{
    int* temp = m_data;
    m_data = new int [m_len + 1];

    for(int i {0}; i < m_len; i++)
    {
        m_data[i] = temp[i];
    }

    m_data[m_len] = value;
    m_len++;
    delete [] temp;
}

int DynamicArray::GetAt(int index) const
{
    if(index < 0 || index >= m_len)
    {
        throw std::invalid_argument("Index out of range");
    }

    return m_data[index];
}

void DynamicArray::print() const
{
    for(int i {0}; i < m_len; i++)
    {
        std::cout << m_data[i] << " ";
    }

    std::cout << "\n";
}

DynamicArray::~DynamicArray()
{
    if(m_data)
    {
        delete [] m_data;
    }

    m_data = nullptr;
    m_len = 0;
}

std::string DynamicArray::ToString() const
{
    std::stringstream writer;
    writer << "DynamicArray: [";
    
    for(int i {0}; i < m_len; i++)
    {
        writer << m_data[i];
        if(i < m_len - 1)
        {
            writer << ", ";
        }
    }
    writer << "]";
    
    return writer.str();
}
