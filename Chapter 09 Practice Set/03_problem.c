// Write a program with a structure representing a complex number
#include <stdio.h>
struct complex_no
{
int real;
int imaginary;
};
int main()
{
    struct complex_no c;
    c.real=5;
    c.imaginary=2;
    printf("The value of complex number is %d + %di" , c.real , c.imaginary);
    return 0;
}