#pragma once

#include <vector>
#include <string>

struct Student
{
    std::string name;
    double GPA;
};

void printStudentCountByGPA(const std::vector<Student>& students);
