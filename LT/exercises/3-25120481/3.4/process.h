#pragma once
#include <iostream>
using namespace std;

template<class T>
class Array
{
    private:
        int m_size;
        T* m_data;

    public:
        Array()
            : m_size(0), m_data(nullptr) {}
        Array(int size)
        {
            if (size <= 0)
            {
                m_size = 0;
                m_data = nullptr;
            }
            else
            {   
                m_size = size;
                m_data = new T[size]{};
            }
        }
        Array(int size, const T* arr)
        {
            if (size <= 0 || !arr)
            {
                m_size = 0;
                m_data = nullptr;
            }
            else
            {
                m_size = size;
                m_data = new T[size];
                for (int i =  0; i < size; i++)
                    m_data[i] = arr[i];
            }
        }
        Array(const Array& another)
        {
            m_size = another.m_size;
            m_data = new T[m_size];
            for (int i =  0; i < m_size; i++)
                m_data[i] = another.m_data[i];
        }
        ~Array()
        {
            delete[] m_data;
            m_data = nullptr;
        }

        void print() const
        {
            for (int i = 0; i < m_size; ++i)
                    cout << m_data[i] << ' ';
            cout << '\n';
        }
};