#include "Array.h"
#include <iostream>
using namespace std;

int DynamicArray::InstanceCount = 0;

DynamicArray::DynamicArray()
{
    a = nullptr;
    _len = 0;
    DynamicArray::InstanceCount++;
}

DynamicArray::DynamicArray(const DynamicArray& other)
{
    _len = other._len;
    if (_len > 0 && other.a != nullptr)
    {
        a = new int[_len];
        for (int i = 0; i < _len; i++)
        {
            a[i] = other.a[i];
        }
    }
    else
    {
        a = nullptr;
        _len = 0;
    }

    DynamicArray::InstanceCount++;
}

DynamicArray::~DynamicArray()
{
    if (a)
    {
        for (int i = 0; i < _len; i++)
            a[i] = 0;
    }

    // 
        
    delete[] a;
    _len = 0;
    a = nullptr;

    DynamicArray::InstanceCount--;
}

void DynamicArray::PushBack(int value)
{
    int *tmp = new int [_len + 1];
    for (int i = 0; i < _len; i++)
        tmp[i] = a[i];
    tmp[_len] = value;

    if (a)
    {
        for (int i = 0; i < _len; i++)
            a[i] = 0;
    }

    delete[] a;
    a = tmp;
    ++_len;
}

int DynamicArray::GetAt(int index)
{
    return a[index];
}

void DynamicArray::print_array() const
{
    for (int i = 0; i < _len; i++)
        cout << a[i] << " ";
    cout << '\n';
}

void dynamic_array_main()
{
    cout << "So luong DynamicArray ban dau: " << DynamicArray::InstanceCount << "\n";

    int n;
    DynamicArray arr;
    cout << "Moi thay nhap so luong phan tu: ";
    cin >> n;
    if (n <= 0)
    {
        cout << "So luong phan tu khong hop le. \n";
        return;
    }
    cout << "Moi thay nhap cac phan tu: ";
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        arr.PushBack(x);
    }

    cout << "Moi thay nhap chi so can lay: ";
    int index;
    cin >> index;
    cout << "Phan tu tai chi so " << index << " la: " << arr.GetAt(index) << '\n';

    cout << "Moi thay nhap so can them vao cuoi mang: ";
    int value;
    cin >> value;
    arr.PushBack(value);
    cout << "Mang sau khi them vao cuoi la: ";
    arr.print_array();

    DynamicArray arr2(arr);
    cout << "Mang arr2 copy tu arr la: ";
    arr2.print_array();

    cout << "So luong DynamicArray hien tai: " << DynamicArray::InstanceCount << "\n";
}


// main de trong MainProg
// const Point& p instead of const Point* p
