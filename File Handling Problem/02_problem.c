// WAP to enter the information of student from a user in a file
// information is to be taken so file should be newly crered
#include <stdio.h>
int main()
{
    FILE*fptr;
    fptr = fopen("student.txt" , "w");
    char name[100];
    int marks;
    float cgpa;
    printf("Enter the name\n");
   scanf("%s" , name); // & is removed because array name already acts as a pointer
    printf("Enter the marks\n");
    scanf("%d" , &marks);
    printf("Enter the cgpa\n");
    scanf("%f" , &cgpa);
    fprintf(fptr , "%s\n" , name);
    fprintf(fptr , "%d\n" , marks);
    fprintf(fptr , "%f\n" , cgpa);
    fclose(fptr);
    return 0;
}
