// Write a function 'sum vector' which returns the sum of two vectors passed to it. The vector must be two dimensional...
#include <stdio.h>
struct vector{
    int x;
    int y;
};

int sum_vector(struct vector v1 , struct vector v2);
int sum_vector(struct vector v1 , struct vector v2)
{
    printf("(%d+%d)i + (%d+%d)j = %di + %dj" , v1.x , v2.x , v1.y , v2.y , v1.x+v2.x , v1.y+v2.y);   
        return 0;
}

int main()
{
    struct vector v1;
    v1.x=4;
    v1.y=5;
    struct vector v2;
    v2.x=6;
    v2.y=7;
    sum_vector(v1 , v2);
    return 0;
}