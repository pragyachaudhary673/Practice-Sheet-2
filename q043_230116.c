#include<cs50.h>
#include<stdio.h>
int main (void)
{
    string r[3];
    for (int i =0;i<3;i++){

        r[i]=get_string("Enter names:");



    }
    for (int i =0;i<3;i++)
    {
    printf("%s\n",r[i]);
    }
    return 0;


}

