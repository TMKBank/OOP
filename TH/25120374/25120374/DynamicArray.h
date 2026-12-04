#pragma once

#include <iostream>
#include <sstream>

class DynamicArray
{
private:
    int* m_data{nullptr};
    int m_len {0};
public:
    DynamicArray();
    DynamicArray(const DynamicArray& other);

    void PushBack(int value);
    int GetAt(int index) const;

    void print() const;
    std::string ToString() const;

    friend std::ostream& operator<<(std::ostream& os, const DynamicArray& arr);
    friend std::istream& operator>>(std::istream& is, DynamicArray& arr);
    
    ~DynamicArray();
};
