#include<cs50.h>
#include<stdio.h>
void checkevenodd(int num){
    if(num%2==0)
    {
    printf("even:");
    }
    else
    {
    printf("odd:");
    }
}
int main()
{
int num =get_int("Enter num");
if(num%2==0)
printf("even:");
else
printf("odd:");
return 0;
}
