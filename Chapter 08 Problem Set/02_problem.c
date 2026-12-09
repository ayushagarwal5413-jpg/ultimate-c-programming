// Write your own strlen function from <string.h>
#include <stdio.h>
int length(char str[]);
int length(char str[])
{
    int i=0;
    for(i=0;str[i]!= '\0';i++)
    {

    }
    printf("%d" , i);
return i;
} 
int main()
{
    char str[]="Harry";
    length(str );
    return 0;
}