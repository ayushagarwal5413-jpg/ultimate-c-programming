// 2 numbers a and b are written in a file. WAP to replace them with their sum.
#include <stdio.h>
int main()
{
FILE*fptr;
fptr = fopen("sum.txt" , "r");
int a , b;
fscanf(fptr , "%d" , &a);
printf("%d\n" , a);
fscanf(fptr , "%d" , &b);
printf("%d\n" , b);
fptr = fopen("sum.txt" , "w");
fprintf(fptr , "%d" , a+b);
fclose(fptr);
return 0;
}