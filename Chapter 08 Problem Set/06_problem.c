// wap to decrypt a string by the ascaii value of its character
// it means to substract to each value
#include <stdio.h>
#include <string.h>
int main()
{
    char str[] = "ibssz";
    for(int i=0; str[i]!='\0';i++)
    printf("%c" , str[i] - 1);
return 0;
}