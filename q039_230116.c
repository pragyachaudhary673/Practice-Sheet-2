#include <cs50.h>
#include <stdio.h>

int main(void)
{

    int nums[5];
    int sum = 0;
    float average;


    for (int i = 0; i < 5; i++)
     {
        sum += nums[i];
    }


    average = sum / 5.0;


    printf("Average = %.2f\n", average);

    return 0;
}
