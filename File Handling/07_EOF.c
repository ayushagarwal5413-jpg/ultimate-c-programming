// fgetc returns EOF when the file is ended
#include <stdio.h>
int main()
{
    FILE*fptr;
    fptr = fopen("masti.c" , "r");
    char ch;
    ch = fgetc(fptr);
    while(ch!=EOF)
    {
    printf("%c" , ch);
   ch = fgetc(fptr);
    }
    fclose(fptr);
    return 0;
}