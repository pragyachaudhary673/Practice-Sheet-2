#include<cs50.h>
#include<stdio.h>


    int add(int a ,int b){
        return a+b;
    
    }

int main(void)
{
int x=get_int("Enter x :");
int y=get_int("Enter y:");
int result = add(x,y);
printf("The sum is %d ",result);

return 0;
}


