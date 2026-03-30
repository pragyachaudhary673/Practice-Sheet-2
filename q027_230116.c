#include<cs50.h>
#include<stdio.h>
int main(void)
{
    int num=get_int("Enter an integer:");
    if(num==0)
    {
    printf("zero\n");
    }
     else if (num%2==0)
     {
    printf("even\n");
}

    else;
    {
    printf("odd\n");
    }
    return 0;
}


