/*Create an array of 5 complex numbers created in last problem and display with the help of a 
display function . The value must be taken as an input from the user */
// Since they are saying last problem so we will also use structure int it.

#include <stdio.h>
struct complex 
{
    int real;
    int imaginary;
};
void display(struct complex c); // inside parenthesis because more than one output is displayed
void display(struct complex c)
{
    printf("%d + %di" , c.real , c.imaginary);
}
int main()
{
    struct complex c[5]; // combination of structure and array
    for(int i=0;i<5;i++)
    {
        printf("Enter the value of real part");
        scanf("%d" , &c[i].real);
        printf("Enter the value of imaginary part");
        scanf("%d" , &c[i].imaginary);
        display(c[i]);
    }
     return 0;
}