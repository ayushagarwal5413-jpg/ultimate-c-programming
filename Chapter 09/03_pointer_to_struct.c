#include <stdio.h>
struct employee
{
    int code;
};
int main()
{
    struct employee e1;
    e1.code = 56;
    struct employee *ptr;
    ptr = &e1;
    //printf("%d" , (*ptr).code); // same as
    printf("%d" , ptr->code);
return 0;
}