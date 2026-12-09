#include <stdio.h>
#include <string.h>
struct employee
{
int code;
float salary;
char name[10]; // here you may directly use the name instead of using string in line 12
}; // ; is compulsory
int main()
{
    struct employee e1;
   strcpy(e1.name , "harry"); // . is always used in structure
    e1.code = 45;
    e1.salary = 45.56;
    // can use struct employee e1{45 , 45.56 , harry};
    printf("%d , %.2f , %s" , e1.code , e1.salary , e1.name);
    return 0;
}
