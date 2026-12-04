#include "process.h"
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

int main()  
{
    cout << "Enter the number of students: ";
    char line[100];
    int size;
    do
    {
        cin.getline(line, 100);
    } while (!(stringstream(line) >> size) || size <= 0);

    Student students[size];
    for (int i = 0; i < size; i++)
        students[i].input();
    
    for (int i = 0; i < size; i++)
    {
        cout << "\nStudent " << i + 1 << ":\n";
        students[i].output();
        cout << "GPA: " << students[i].calculateGPA() << '\n';
        cout << "Grade: " << students[i].grade() << '\n';
    }
}