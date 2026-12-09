#include<stdio.h>
int main()
{
int n = 525 , x , reverse = 0;
x = n;
for(;n!=0;) // two semicolons are required inside for loop
{reverse = reverse*10 + n%10;
n = n/10;}
if(x == reverse)
printf("It is a palindrome number");
else
printf("It is not a palindrome numner");
return 0;
}