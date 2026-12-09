/* Take name and salary of two employees as input from the user and write them to a text
file in the following format:
i) Name1, 3300
ii) Name2, 7700 */
#include <stdio.h>
int main()
{
    FILE *fptr;
    fptr = fopen("employee.c", "w");
    char name[10];
    int salary;

    printf("Enter name");
    scanf("%s", &name);
    printf("Enter salary");
    scanf("%d", &salary);
    fprintf(fptr, "%s, %d\n", name, salary);
    printf("Enter name");
    scanf("%s", &name);
    printf("Enter salary");
    scanf("%d", &salary);
    fprintf(fptr, "%s, %d\n", name, salary);
    return 0;
}