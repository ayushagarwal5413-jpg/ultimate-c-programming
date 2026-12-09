#include <stdio.h>
int main()
{
    FILE*fptr;
    char ch;
    fptr = fopen("test.txt" , "r");
    ch = fgetc(fptr);
    printf("%c" , ch);
     ch = fgetc(fptr);
    printf("%c" , ch);
     ch = fgetc(fptr);
    printf("%c" , ch);
     ch = fgetc(fptr);
    printf("%c" , ch);
     ch = fgetc(fptr);
    printf("%c" , ch);
    fclose(fptr);
    return 0;
}