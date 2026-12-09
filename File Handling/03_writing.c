#include <stdio.h>
int main()
{
    FILE*fptr;
    fptr = fopen("system.c" , "w");
    // fptr = fopen("system.c" , "w");
    // char ch = 'A';
    // fprintf(fptr , "%c" , ch);
    // char chp = 'p';
    // fprintf(fptr , "%c" , chp);
    // char chpp = 'p';
    // fprintf(fptr , "%c" , chpp);
    // char chl = 'l';
    // fprintf(fptr , "%c" , chl);
    // char che = 'e';
    // fprintf(fptr , "%c" , che);
fprintf(fptr , "%c" , 'A');
fprintf(fptr , "%c" , 'p');
fprintf(fptr , "%c" , 'p');
fprintf(fptr , "%c" , 'l');
fprintf(fptr , "%c" , 'e');
    fclose(fptr);
    return 0;
}