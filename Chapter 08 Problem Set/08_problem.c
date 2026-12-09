// WAP to check whether the given character is present in a string or not
#include <stdio.h>
#include <string.h>
int main ()
{
    char str[] = "machar";
    char c='a';
    for(int i=0; str[i]!='\0';i++)
{
    if(str[i] == c)  
    {
    printf("Yes , it contains");
    break; // stopping to print again although a is present again
    }
}

return 0;
}