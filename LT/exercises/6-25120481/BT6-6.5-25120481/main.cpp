#include "process.h"
#include <vector>
using namespace std;

int main()
{
    vector<Student> students = {
        {"John", 7}, {"Eve", 9}, {"Ander", 7}, {"Dora", 8}, {"Tom", 7}, {"Alex", 9}
    };
    printStudentCountByGPA(students);
    return 0;
}
