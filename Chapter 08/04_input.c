#include <stdio.h>
int main()
{
    char st[4];
    scanf("%s" , st);
    // same as scanf("%s" , &st);  because it's an array which do not require address operator as it is already prsent see chapter 6 1st part j type
    printf(" characters are %s" , st);
    return 0;
}
// in scanf %s automatically consists of null character 
// scanf cannot be used to print multi words with space between them