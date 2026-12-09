#include <stdio.h>
int swap(int * , int *);
int swap(int *a , int *b)
{
    int temp;
    temp = *a;
*a = *b;
*b = temp;
    printf("The value of a is %d and b is %d" , *a , *b);
    return *a,*b;
}
int main()
{
int a=4 , b=5;
swap(&a,&b);
return 0;
}
