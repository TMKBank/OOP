#include "Matrix.h"

#include <iostream>
#include <stdexcept>
#include <algorithm>
using namespace std;

Matrix::Matrix()
{
    m_data = nullptr;
    m_size = 0;
}

Matrix::Matrix(int data[][55], int size)
{
    if (size <= 0)
    {
        m_data = nullptr;
        m_size = 0;
    }
    else
    {
        m_data = new int *[size];
        for (int i = 0; i < size; i++)
        {
            m_data[i] = new int[size]{};
            for (int j = 0; j < size; j++)
                m_data[i][j] = data[i][j];
        }
        
        m_size = size;
    }
}

Matrix::Matrix(const Matrix& other)
{
    if (other.m_size <= 0)
    {
        m_data = nullptr;
        m_size = 0;
    }
    else
    {
        m_data = new int *[other.m_size];
        for (int i = 0; i < other.m_size; i++)
        {
            m_data[i] = new int[other.m_size]{};
            for (int j = 0; j < other.m_size; j++)
                m_data[i][j] = other.m_data[i][j];
        }
        
        m_size = other.m_size;
    }
}

Matrix::~Matrix()
{
    if (m_data)
    {
        for (int i = 0; i < m_size; i++)
            delete[] m_data[i];
        delete[] m_data;
        m_data = nullptr;
    }

    m_size = 0;
}

int Matrix::getAt(int r, int c)
{
    if (r < 0 || c < 0 || m_size <= r || m_size <= c)
    {
        throw out_of_range("Index is out of range!");
    }

    return m_data[r][c];
}

bool Matrix::setN(int size)
{
    if (size < 0)
        return false;
    
    if (size == 0)
    {
        if (m_data)
        {
            for (int i = 0; i < m_size; i++)
                delete[] m_data[i];
            delete[] m_data;
            m_data = nullptr;
        }
    }

    if (size > 0)
    {
        if (m_data)
        {
            int** tmp = m_data;
            m_data = new int *[size];
            for (int i = 0; i < size; i++)
                m_data[i] = new int[size]{};
            
            int mn_size = min(m_size, size);
            for (int i = 0; i < mn_size; i++)
                for (int j = 0; j < mn_size; j++)
                    m_data[i][j] = tmp[i][j];
            
            for (int i = 0; i < m_size; i++)
                delete[] tmp[i];
            delete[] tmp;
            tmp = nullptr;
        }
        else
        {
            m_data = new int *[size];
            for (int i = 0; i < size; i++)
                m_data[i] = new int[size]{};
        }
    }

    m_size = size;
    return true;
    
}

std::istream& operator >> (std::istream& is, Matrix& p)
{
    cout << "Moi thay nhap kich thuoc ma tran: ";

    int size = 0;
    while (true)
    {
        is >> size;
        if (size < 0)
        {
            cout << "Kich thuoc ma tran khong hop le! Vui long nhap lai: ";
            continue;
        }
        else 
            break;
    }
    
    cout << "Moi thay nhap gia tri ma tran: \n";

    if (p.m_data)
    {
        for (int i = 0; i < p.m_size; i++)
            delete[] p.m_data[i];
        delete[] p.m_data;
        p.m_data = nullptr;
    }

    if (size > 0)
    {
        p.m_data = new int*[size];
        for (int i = 0; i < size; i++)
        {
            p.m_data[i] = new int[size]{};
            for (int j = 0; j < size; j++)
                is >> p.m_data[i][j];
        }
    }

    p.m_size = size;

    return is;
}

std::ostream& operator << (std::ostream&  os, const Matrix& p)
{
    for (int i = 0; i < p.m_size; i++)
    {
        for (int j = 0; j < p.m_size; j++)
            os << p.m_data[i][j] << ' ';
        os << '\n';
    }

    return os;
}