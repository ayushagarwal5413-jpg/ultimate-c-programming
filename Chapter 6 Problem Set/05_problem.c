#include <stdio.h>
int sum(int , int);
int sum(int a , int b)
{
    printf("the sum is %d\n" , a+b);
    return a+b;
}
float average(int ,int);
float average (int a , int b)
{
    printf("the average is %f\n" , (a+b)/2.0);
    return (a+b)/2;
}
int main()
{
int x=6;
int y=4;
 sum(x,y);
average(x,y);
printf("the address of sum is %p \n and of average is %p\n" , &sum , &average);
return 0;
}
// creat sum and average using function and also print address of both 