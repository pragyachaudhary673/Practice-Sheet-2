#include<cs50.h>
#include<stdio.h>
int main (void)
{
    float temperature=get_float("Enter temperature:");
    if( temperature==20)
    {
        printf("cold\n");
    }
    else if (temperature>=20 && temperature<=30)
    {
        printf("warm\n");


    }
    else
    {
    printf("hot\n");
    }
    return 0;

}
