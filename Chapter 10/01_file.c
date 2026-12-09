#include <stdio.h>
int main()
{
FILE *ptr;
ptr = fopen("ayush.txt" , "r");
int num;
fscanf(ptr , "%d" , &num);
printf("the value of num is %d\n" , num);
fscanf(ptr , "%d" , &num);
printf("the value of num is %d" , num);
fclose(ptr);
return 0;
}
// ptr moves therefore writing two times print two values