//write a program containing a function which reverses the array passes to it
#include <stdio.h>
    int reverse(int arr[]);
    int reverse(int arr[])
    {
           int temp , i , n = 6;
        for(i=0;i<n/2;i++)
        {
        temp = arr[i];
      arr[i] = arr[n-i-1];
        arr[n-i-1] = temp;
        }
        // print is not in same loop otherwise it will print till n/2
        for(i=0;i<n;i++)
        {
              printf("%d" , arr[i]);
        }
        return arr[i];
    }
    int main()
    {
        int arr[] = {0 , 1 , 2 , 3 , 4 , 5};
        reverse(arr);
        return 0;
    }