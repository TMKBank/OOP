#pragma once
#include <iostream>
#include <string>
#include <sstream>

class Array
{
    public:
        static int InstanceCount;

    private:
        int* m_data;
        int m_len;

    public:
        Array();
        Array(const Array& other);
        ~Array();

        void PushBack(int value);
        int GetAt(int index);
        std::string ToString() const;
        
        friend std::istream& operator >> (std::istream& in, Array& arr);
        friend std::ostream& operator << (std::ostream& out, const Array& arr);
};
