#include<stdio.h>
int main()
{
int marks[5];
int i;
printf("enter all the marks\n");
for(i=0;i<5;i++)
{
    scanf("%d" , &marks[i]);
    printf("the address is %u\n" , &marks[i]);
}
return 0;
}
// all are continous blocks in memory