// Create a string using double quotes and print its content using a loop...
#include <stdio.h>
int main()
{
    char st[] = "abc";
    // same as char st[] = 'a' , 'b' , 'c';
    for(int i=0; i<=3;i++)
    {
        printf("character is %c\n" , st[i]);
    }
    return 0;
}
/* Incase of double quote , null character is not required as it is prsent automatiacllu
in last null char is also printed in this code because i is equal to 3 not < 3
in string all char abc are writen wihtout gap otherwise gap will also be printed
either use \n or space after %c to have a gap between statements*/