#include "process.h"

int main()
{
    Fraction f1;             
    Fraction f2(3, 4);      
    Fraction f3(5);          
    Fraction f4(f2);        
    Fraction f5(7, 0);       

    f1.print();
    f2.print(); 
    f3.print(); 
    f4.print(); 
    f5.print();  

    return 0;
}