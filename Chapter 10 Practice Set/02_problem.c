// write a program to generate a multiplication table of a given number in text format.
// Make sure that the file is readable and well formatted.
#include <stdio.h>
int main()
{
FILE *fptr;
fptr = fopen("table.c" , "w");
int num=4;
for(int i=0;i<=10;i++)
{
    fprintf(fptr , "%d\n" , num*i);
}
return 0;
}