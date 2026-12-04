#pragma once

class DynamicArray
{
    private:
        int* a;
         int _len;

    public:
        DynamicArray()
            : a(nullptr), _len(0) {}
        ~DynamicArray() {delete a;}

    public:
        void PushBack(int value);
        int GetAt(int index);

        void print_array() const;
};

void dynamic_array_main();