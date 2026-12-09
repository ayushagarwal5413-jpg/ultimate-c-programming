#include <stdio.h>
int main()
{
int cgpa[3] = {9 , 8 , 7};
int i;
for(i=0;i<3;i++)
{
    printf("the cgpa at index %d is %d\n" , i , cgpa[i]);
   
}
 return 0;
}
// not necessary to write 3 inside cgpa