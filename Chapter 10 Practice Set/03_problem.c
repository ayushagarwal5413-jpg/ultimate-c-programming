/* Write a program to read a text file character by character and write its content twice 
in a seperate file*/
#include <stdio.h>
int main()
{
    FILE *ptr;
    FILE *ptr2;
  ptr = fopen("system.txt" , "r");
    ptr2 = fopen("system.2txt" , "w");
    char c;
        while(1)
        {
    c = fgetc(ptr);
if(c==EOF)
{ 
    break;
}
else
{
    fprintf(ptr2 , "%c" "%c" , c , c);
    printf("%c %c" , c , c);
printf("%c %c" , c , c);
}
        }
return 0;
}