#include<cs50.h>
#include<stdio.h>
int main (void)
{
    int num1=get_int("Enter an integer:");
    int num2=get_int("Enter an integer:");
    int num3=get_int("Enter an integer:");
    if( num1==num2==num3)
    {
    printf("both are equal \n:");
    }
    else if (num1>=num2 && num1>=num3)
    {
        printf("%d is the largest number \n",num1);
    }
    else if (num2>=num1 && num2>=num3)
    {
    printf("%d is the largest number \n",num2);
    }
    else
    {
    printf("%d is the largest number \n",num3);
    }
    return 0;
}
