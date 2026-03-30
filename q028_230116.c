#include<cs50.h>
#include<stdio.h>
int main (void)
{
    int num =get_int("Enter a number:" );

    if(num>=1 && num<=100)
    {
        printf("%d is inside the range 1-100\n",num);
    }
        else
        {
            printf("%d is outside the range 1-100 \n",num);
        }
        return 0;


}

