//Write a program to take string as input from the user using %c and %s. confirm that both are equal
/*#include <stdio.h>
int main()
{
    char st[6];
    scanf("%s" ,st);
    printf("%s" , st);
    return 0;
}*/
#include <stdio.h>
int main()
{
char st[6];
for(int i=0;i<5;i++)
{
    scanf("%c" , &st[i]);
    fflush(stdin);
}
    st[5] = '\0'; // you already use %c here so c is ready for char and not for string so null char is used here
    printf("%s\n" , st);
return 0;
}
// enter also takes space so fflush removes it
// null character is written while using '' but here we are taking input from user instead of direct output so we have to write it 