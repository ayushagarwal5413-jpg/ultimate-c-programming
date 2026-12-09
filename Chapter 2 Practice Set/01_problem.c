// check whether numer is divisible by 97 or not
/*#include <stdio.h>
int main()
{
int a=2563748;
printf("the value is %d" , a%97);
return 0;
}*/

#include <stdio.h>
int main()
{
int a=2563748;
if(a%97==0)
printf("yes it is divisible");
else
printf("it is not divisible");
return 0;
}