#include "DynamicArray.h"
#include <iostream>
using namespace std;

void DynamicArray::PushBack(int value)
{
    int *tmp = new int [_len + 1];
    for (int i = 0; i < _len; i++)
        tmp[i] = a[i];
    tmp[_len] = value;
    delete[] a;
    a = tmp;
    ++_len;
}

int DynamicArray::GetAt(int index)
{
    if (_len <= 0)
    {
        delete[] a;
        a = nullptr;
        return -1;
    }

    if (index < 0 || index > _len)
        return -1;
    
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
    int n;
    DynamicArray arr;
    cout << "Moi thay nhap so luong phan tu: ";
    cin >> n;
    if (n <= 0)
    {
        cout << "So luong phan tu khong hop le. \n";
        return;
    }
    cout << "\n Moi thay nhap cac phan tu: ";
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        arr.PushBack(x);
    }

    cout << "\n Moi thay nhap chi so can lay: ";
    int index;
    cin >> index;
    if (arr.GetAt(index) < 0)
        cout << "Lay chi so khong thanh cong. \n";
    else
        cout << "Phan tu tai chi so " << index << " la: " << arr.GetAt(index) << '\n';

    cout << "Moi thay nhap so can them vao cuoi mang: ";
    int value;
    cin >> value;
    arr.PushBack(value);
    cout << "Mang sau khi them vao cuoi la: ";
    arr.print_array();
}