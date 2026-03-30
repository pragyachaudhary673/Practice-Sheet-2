#include<cs50.h>
#include<stdio.h>
int main (void)
{
    int year=get_int ("Enter year:");
    if(year<=0)
    {
    printf("invalid\n ");
    }
    else if((year % 400==0 )||((year % 4==0)||(year % 100!=0)))
    {
    printf("leap year\n");
    }
    else
    {
    printf("not a leap year");
    }

    return 0;
}
