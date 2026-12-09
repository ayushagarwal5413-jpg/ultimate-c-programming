// Write your own strcpy function from <string.h>
#include <stdio.h>
void copy(char source[] , char target[]);
void copy(char source[] , char target[])
{
    for(int i=0; source[i]!='\0';i++)
    {
        target[i] = source[i];
    }
    printf("%s %s" ,source , target);
}
int main()
{
    char source[30] = "Harry";
    char target[30];
    copy(source , target);
    return 0;

}