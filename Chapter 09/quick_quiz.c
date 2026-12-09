// wap to atore details of 3 employees from user defined data.
#include <stdio.h>
#include <string.h>
struct employee // ; is not used here to contain different data types
{
int code;
float salary;
char name[10];
}; // ; is compulsory
int main()
{
    struct employee e1 , e2, e3;
   printf("Enter the value of code\n");
   scanf("%d" , &e1.code);
   printf("Enter the value of salary\n");
   scanf("%f" , &e1.salary);
   printf("Enter the value of name\n");
   scanf("%s" , &e1.name);
   printf("%d , %f , %s\n" , e1.code , e1.salary , e1.name);
   printf("Enter the value of code\n");
   scanf("%d" , & e2.code);
   printf("Enter the value of salary\n");
   scanf("%f" , & e2.salary);
   printf("Enter the value of name\n");
   scanf("%s" , & e2.name);
   printf("%d , %f , %s\n" ,  e2.code ,  e2.salary ,  e2.name);
   printf("Enter the value of code\n");
   scanf("%d" , &e3.code);
   printf("Enter the value of salary\n");
   scanf("%f" , &e3.salary);
   printf("Enter the value of name\n");
   scanf("%s" , &e3.name);
   printf("%d , %f , %s\n" , e3.code , e3.salary , e3.name);
      return 0;
}
