#include<cs50.h>
#include<stdio.h>
int main ( void )
{
    int num =get_int("Enter an integer:");

    if (num>0)
    {
    printf("positive\n");
    }
   else if(num<0)
   {
    printf("Negative\n");
   }
    else
    {printf("zero\n");
    }
    return 0;

}
