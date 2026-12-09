// write a program containing function which counts the number of positive integers in an array
#include <stdio.h>
int count(int a[]);
int count(int a[])
{
    // no_of_positive is like a logic for function , in beginning it is 0 but increase as loop moves forward
    int no_of_positive = 0;
    for(int i=0;i<10;i++)
    if(a[i]>0)
no_of_positive++;
printf("the number of positive numbers is %d" , no_of_positive);
return no_of_positive;
}
int main()
{
    int a[] = {1 , 2 , 3 , 4 , -5 , -6 , 7 , -8  , 9 , 10};
    count(a);
    return 0;
}