#include <stdio.h>
int main()
{
    char st[30];
    // scanf("%s" , st); is used for strings without space
    gets(st); // is used for strings with space
    puts(st); // is used to print and then next print automatically comes in next line
    //printf("%s" , st); is used to print in same line even the next print 
    printf("hey");
    return 0;
}
// fgets is better than gets due to buffer problem in gets