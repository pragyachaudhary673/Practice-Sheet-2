#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int myArray[5];
    int sum = 0;


    for (int i = 0; i < 5; i++)
    {
        myArray[i] = get_int("Enter number: ");
    }


    for (int i = 0; i < 5; i++)
    {
        sum += myArray[i];
    }

    printf("Sum = %d\n", sum);

    return 0;
}





