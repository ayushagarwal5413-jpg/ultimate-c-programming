#include <stdio.h>
int main()
{
int marks[5];
int i;
printf("enter all marks");
for( i=0;i<5;i++)
{ 
    scanf("%d" , &marks[i]);
    printf("the marks are %d\n" , marks[i]);
}
return 0;
}