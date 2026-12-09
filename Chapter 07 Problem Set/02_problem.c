// write an array of 10 integers and store multiplication table of 5 in int
#include <stdio.h>
int main()
{
int arr[] = {1 , 2 , 3 , 4 , 5 , 6 , 7 , 8 , 9 , 10};
for(int i=1; i<=10;i++)
{
arr[i]  = 5*(i);
printf("the values of 5*%d are %d\n" , i , arr[i] );
}
return 0;
}
//we can do without arr[i] also but in third question we have to store value in array