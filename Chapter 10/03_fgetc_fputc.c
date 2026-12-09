#include <stdio.h>
int main()
{
    FILE *ptr;
    ptr = fopen("ayush_agarwal.c" , "w");
    /*char c = fgetc(ptr);
    printf("%c" , c); */
    fputc('c' , ptr);
    return 0;
}