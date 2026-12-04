#pragma once

class Student
{
    private:
        char* copy(const char* src);

        char* m_name;
        double m_math;
        double m_literature;

    public:
        Student(const char* name, double math, double lit)
            : m_name(copy(name)), m_math(math), m_literature(lit) {}
        Student(const char* name)
            : m_name(copy(name)), m_math(0), m_literature(0) {}
        Student(const Student &another)
            : m_name(another.m_name), m_math(another.m_math), m_literature(another.m_literature) {}
        ~Student()
        {
            delete[] m_name;
            m_name = nullptr;
        }

        void print() const; 
};