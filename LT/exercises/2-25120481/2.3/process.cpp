#include "process.h"
#include <iostream>
#include <sstream>

using namespace std;

void Student::input()
{
    cout << "Enter name: ";
    getline(cin, name);

    char line[101];

    cout << "Enter literature score (0-10): ";
    do
    {
        cin.getline(line, 100);
    } while (!(stringstream(line) >> literature) || literature < 0 || literature > 10);

    cout << "Enter math score (0-10): ";
    do
    {
        cin.getline(line, 100);
    } while (!(stringstream(line) >> math) || math < 0 || math > 10);
}

void Student::output()
{
    cout << "Name: " << name << '\n';
    cout << "Literature score: " << literature << '\n';
    cout << "Math score: " << math << '\n';
}

string Student::getName()
{
    return name;
}

void Student::setName(string s)
{
    name = s;
}

double Student::getLit()
{
    return literature;
}

void Student::setLit(double x)
{
    literature = x;
}

double Student::getMath()
{
    return math;
}

void Student::setMath(double x)
{
    math = x;
}
double Student::calculateGPA()
{
    return (literature + math) * 0.5;
}

char Student::grade()
{
    double GPA = calculateGPA();
    if (GPA >= 9.0)
        return 'A';
    if (GPA >= 7.0)
        return 'B';
    if (GPA >= 5.0)
        return 'C';
    return 'D';
}