#pragma once
#include <iostream>
#include <stdexcept>
#include <algorithm>

template<class T>
class Array
{
    private:
        T* m_data;
        int m_size;

    public:
        Array()
            : m_data(nullptr), m_size(0) {};
        Array(int size)
        {
            m_data = nullptr;
            m_size = size >= 0 ? size : 0;
            if (m_size > 0)
                m_data = new T[m_size]{};
        };
        Array(const Array& other)
        {
            m_data = nullptr;
            m_size = other.m_size >= 0 ? other.m_size : 0;
            if (m_size > 0)
            {
                m_data = new T[m_size];
                for (int i = 0; i < m_size; i++)
                    m_data[i] = other.m_data[i]; 
            }
        }
        ~Array()
        {
            delete[] m_data;
            m_data = nullptr;
        }

        Array& operator = (Array other) // should use swap Array other;
        {
            std::swap(m_data, other.m_data);
            std::swap(m_size, other.m_size);

            return *this;
        }

        T& operator [] (int index)
        {
            if (index < 0)
                throw std::invalid_argument("Index cannot be negative");
            if (index >= m_size)
                throw std::out_of_range("Index is out of range");

            return m_data[index];
        }

        const T& operator [] (int index) const
        {
            if (index < 0)
                throw std::invalid_argument("Index cannot be negative");
            if (index >= m_size)
                throw std::out_of_range("Index is out of range");

            return m_data[index];
        }

        operator T*()
        {
            return m_data;
        }

        operator const T*() const
        {
            return m_data;
        }
        template<class T2> // if we write the friend function inside the class, we don't need template<class T2> here
        friend std::istream& operator >> (std::istream& is, Array<T2>& arr);
        template<class T2>
        friend std::ostream& operator << (std::ostream& os, const Array<T2>& arr);
};

template<class T>
std::istream& operator >> (std::istream& is, Array<T>& arr)
{
    is >> arr.m_size;
    if (arr.m_size < 0)
        throw std::invalid_argument("size cannot be negative!");
    
    delete[] arr.m_data;
    arr.m_data = nullptr;

    if (arr.m_size > 0)
    {
        arr.m_data = new T[arr.m_size];
        for (int i = 0; i < arr.m_size; i++)
            is >> arr.m_data[i];
    }

    return is;
} 

template<class T>
std::ostream& operator << (std::ostream& os, const Array<T>& arr)
{
    for (int i = 0; i < arr.m_size; i++)
        os << arr.m_data[i] << ' ';
    return os;
}
