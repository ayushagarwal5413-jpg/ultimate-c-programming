#include <stdio.h>
typedef struct employee
{
    int code;
    float salary;
    char name[20];
} emp;
int main()
{
emp e1;
emp *ptr=&e1;
e1.code=45;
e1.salary=56.50;
strcpy(e1.name , "Ayush");
printf("%d , %f , %s\n" , e1.code , e1.salary , e1.name);
printf("%d , %f , %s" , (*ptr).code , (*ptr).salary , (*ptr).name);
return 0;
}