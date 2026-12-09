#include <stdio.h>
int main()
{
    int a=2;
    printf("The address of a is %u\n" , &a);
    int *b = &a;
    printf("The value of address of a is %d" , *b);
    return 0;
}