#include <stdio.h>
int main()
{
    int a[] = {1 , 2 , 3 , 4 , 5 , 6 , 7 , 8 , 9 , 10};
    int *ptr = &a[0];

    printf("the value of address %u is %d" , ptr+2 , *ptr+2);
   
    return 0;
}
// create an array of 10 numbers. verify using pointer arithmetic that ptr+2 points to the third element where ptr is pointing to first element
// if i write 10 inside bracket of a then it will require numbers starting from 0 to 9