#pragma once
#include <string>

using namespace std;

class Student
{
    private:
        string name;
        double literature;
        double math;
    public:
        void input();
        void output();
        string getName();
        void setName(string s);
        double getLit();
        void setLit(double x);
        double getMath();
        void setMath(double x);
        double calculateGPA();
        char grade();
};