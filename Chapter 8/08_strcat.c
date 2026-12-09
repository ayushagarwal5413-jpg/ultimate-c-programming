#include <stdio.h>
#include <string.h>
int main()
{
char st1[30] = "Harry ";
char st2[30] = "Bhai";
strcat(st1 , st2);
printf("%s" , st1);
return 0;
}
// Always write amount of letter string can store in strcat. If not used , then for harry it will take 6 and adding Bhai in it needs 11 but due to insufficiency error will occur