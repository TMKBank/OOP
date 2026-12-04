#include "process.h"

int main()
{
    Student s1("Alice", 8.5, 9.0);
    s1.print();
    Student s2("Bob");
    s2.print();
    Student s3(s1);
    s3.print();

    return 0;
}