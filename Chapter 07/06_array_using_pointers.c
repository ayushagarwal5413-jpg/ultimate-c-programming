#include <stdio.h>
int main()
{
int cgpa[3] = {9 , 8 , 7};
int *ptr = &cgpa[0]; // same as int *ptr = cgpa;
int i;
for(i=0;i<3;i++)
{
    printf("the cgpa at index %d is %d\n" , i , cgpa[i]);
    printf("the cgpa at index %d is %d\n" , i , *ptr);
        ptr++;
}
 return 0;
}
// pointer can also print same value as normal...
// ptr++ helps in increment for *ptr...