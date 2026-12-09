// Write a program to change value of variable to its 10th time
#include <stdio.h>
int change_10_times(int *);
int change_10_times(int *a)
{
  
   *a=*a*10;
}
int main()
{
int x=18;
change_10_times(&x);
printf("the value is %d" , x);
return 0;
}
// If * and & are not written then value will not be change