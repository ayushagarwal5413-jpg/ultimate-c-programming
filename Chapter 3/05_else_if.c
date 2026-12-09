#include <stdio.h>
int main()
{
    int a=45;
    if(a>60)
    {printf("you can drive and you are senior citizen");
    }
    else if(a>18)
    {printf("you can drive");
    }
    else if(a>30)
    {
        printf("you can drive and you are mature");
    }
    else
    { 
        printf("you cannot drive");
    }
    return 0;
}