#pragma once
#include <string>

using namespace std;

class Array
{
    private:
        int size;
        int *arr;

    public:
        void input();
        void output();
        int getSize();
        void setSize(int x);
        int getElement(int index);
        void setElement(int index, int value);
        int find(int x);
        void sort(bool compare(int a, int b));
};

bool ascending(int a, int b);
bool descending(int a, int b);