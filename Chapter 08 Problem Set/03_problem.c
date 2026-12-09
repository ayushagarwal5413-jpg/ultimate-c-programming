// write a function slice() to slice a string. it should change the original string such that
// it is now the sliced string. take 'm' , 'n' as the start and ending position for slice
#include <stdio.h> 
char *slice(char str[] , int m , int n);
char *slice(char str[] , int m , int n)
{  char *ptr1 = &str[m];
    char *ptr2 = &str[n];
    str = ptr1;
    str[n] = '\0';
    return ptr1;
}
int main()
{
    char str[] = "Harry Bhai";
    slice(str , 1 , 8);
      printf("%s" , str);
    return 0;
}
// this is wrong check harry at 8.04...