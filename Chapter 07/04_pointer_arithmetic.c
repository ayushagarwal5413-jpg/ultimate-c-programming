#include <stdio.h>
int main()
{
    int a=6;
    int *ptr = &a;
    printf("the address of a is %u\n" , &a);
    printf("the address of a is %u\n" , ptr);
  
    printf("the address of a is %u" , ++ptr);
    return 0;
}
// ptr++ inc address by amount of bytes taken by integer\char or other data type here. 
// everytimes address is different while running
// but if two times writeen in one run ony then address will be same