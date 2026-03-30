#include<cs50.h>
#include<stdio.h>
int main(void)
{
    int age =get_int ("Enter age:" );
    int citizenship=get_int ("Enter citizenship:");
    if (citizenship==1)
    {
    printf("yes\n");
    }
    else if (citizenship==0)
    {
    printf("no\n");
    }

   if (age==18 && citizenship== 1)
   {
   printf("Eligible to vote\n" );
   }
    else
    {
    printf("Not eligible to vote\n");
    }
    return 0;


}
