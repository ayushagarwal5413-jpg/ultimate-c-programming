#include <stdio.h>
int main()
{
int i , n=1;
if (n<=1)
{
printf("It is not prime number"); 
return 0; // otherwise when we write 1 it will go to for loop and print because 2>1 is true
}
for(i=2;i<=n/2;i++)
{
if(n%i==0)
{
printf("%d is also not a prime number" , n);
break;
}
}
if(i>n/2)
printf("%d is a prime number" , n);
return 0;
}

