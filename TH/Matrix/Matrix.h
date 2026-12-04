#pragma once

#include <iostream>

class Matrix
{
    private:
        int** m_data;
        int m_size;

    public:
        Matrix();
        Matrix(int data[][55], int size);
        Matrix(const Matrix& other);
        ~Matrix();

        int getAt(int r, int c);
        bool setN(int size);

        friend std::istream& operator >> (std::istream& is, Matrix& m);
        friend std::ostream& operator << (std::ostream&  os, const Matrix& m);
};