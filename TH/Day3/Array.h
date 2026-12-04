#pragma once

class DynamicArray
{
    public:
        static int InstanceCount;

    private:
        int* a;
        int _len;

    public:
        DynamicArray();
        DynamicArray(const DynamicArray& other);
        ~DynamicArray();

    public:
        void PushBack(int value);
        int GetAt(int index);

        void print_array() const;
};

void dynamic_array_main();
