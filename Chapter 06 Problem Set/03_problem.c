#include <stdio.h>
int print_address(int *);
int print_address(int *a)
{
    printf("The address of a is %p\n", a);
    return 0;
}
int main()
{
    int i = 6;
    print_address(&i);
    printf("The address of i is %p\n", &i);
    return 0;
}