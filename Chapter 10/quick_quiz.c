// modify the above program to check whether the file exists or not before opening the file
#include <stdio.h>
int main()
{
    FILE *ptr;
    ptr = fopen("ayush2.txt", "r");
    if (ptr == NULL)
    {
        printf("The file does not exist, Sorry!");
    }
    else
    {
        int num;
        fscanf(ptr, "%d", &num);
        printf("the value of num is %d\n", num);
        fscanf(ptr, "%d", &num);
        printf("the value of num is %d", num);
    }
    return 0;
}