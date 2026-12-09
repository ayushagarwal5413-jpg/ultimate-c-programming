// wap to complete the function to display the content of an employee
#include <stdio.h>
#include <string.h>
struct employee
    {
        int code;
      float salary;
        char name[20];
        };
void show(struct employee e);
void show(struct employee e)
{
    printf("%d , %f , %s" , e.code , e.salary , e.name);
}
int main()
{
    struct employee e;
    e.code=45;
  e.salary=56.80;
    strcpy(e.name , "harry");
        show(e);
        return 0;
}