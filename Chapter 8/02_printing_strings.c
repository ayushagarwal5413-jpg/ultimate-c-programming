#include <stdio.h>
int main()
{
    char st[] = "abc";
    // same as char st[] = 'a' , 'b' , 'c';
    for(int i=0; i<=3;i++)
    {
        printf("%c" , st[i]);
    }
    return 0;
}