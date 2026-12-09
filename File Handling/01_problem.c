// If file does not exist and we use r or rb then null character is stored inside pointer
// if file does not exist w and wb create new file but if file exists it will edit the data to new data
// append will add data with old data

// Check if a file exists before reading from it
#include <stdio.h>
int main()
{
FILE*fptr;
fptr = fopen("hello.c" , "r");
if(fptr == NULL)
printf("File does not exist");
else
fclose(fptr);
return 0;
}
