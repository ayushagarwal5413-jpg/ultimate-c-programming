// Write a structure capable of storing date. Write a function to compare those dates.
#include <stdio.h>
struct date{
    int dd;
    int mm;
    int yyyy;
};
int compare(struct date d1 , struct date d2);
int compare(struct date d1 , struct date d2)
{
    if(d1.dd == d2.dd && d1.mm == d2.mm && d1.yyyy == d2.yyyy)
    return 0;
else if(d1.yyyy>d2.yyyy)
return 1;
else if(d1.yyyy<d2.yyyy)
return -1;
else if(d1.mm>d2.mm)
return 1;
else if(d1.mm<d2.mm)
return -1;
else if(d1.dd>d2.dd)
return 1;
else if(d1.dd<d2.dd)
return -1;    
}
int main()
{
    struct date d1 = {12 , 10 , 2026};
    struct date d2 = {10 , 9 , 2025};
printf("%d" , compare(d1 , d2));
return 0;
}
/* print is used in last because inside definition it should be after condtion
but here if we write it after rteurn it will not print anything also if we write it before any 
condition then also it will not print anything because of absence of conditions */