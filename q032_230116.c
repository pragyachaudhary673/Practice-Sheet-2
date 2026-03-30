#include<cs50.h>
#include<stdio.h>
int main(void)
{
    int age=get_int("Enter your age:");
    if (age==0)
    {
    printf("invalid\n");
    }
    else if(age>0 && age<=12)
    {
        printf("child\n");
    }
    else if (age>=13 && age<=19)
    {
        printf("Teen\n");
    }
    else if (age>=20 && age<=59)
    {
        printf("Adult\n");

    }
    else
    {
    printf("sinor\n");
    }
    return 0;
}

