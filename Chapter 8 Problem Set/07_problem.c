// WAP to count the occurance of a given character in a string
#include <stdio.h>
#include <string.h>
int main()
{
char str[] = "harry";
char c='r';
int count=0;
for(int i=0;str[i]!='\0';i++)
{
if(str[i] == c)
count++;
}
printf("%d" , count);
return 0;
}