#include <stdio.h>
int main()
{
    FILE *fptr;
    fptr = fopen("agarwal.txt" , "w");
    int num = 432;
    fprintf(fptr , "%d" , num);
fclose(fptr);
return 0;
}
// The number is: 432