// wap to encrypt a string by adding 1 to the ascaii value of its character
// it means to add 1 to each value
#include <stdio.h>
#include <string.h>
int main()
{
char str[] = "harry";
for(int i=0;str[i]!='\0';i++)
{
printf("%c" , str[i]  + 1);
}
return 0;
}