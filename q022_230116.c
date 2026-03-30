#include<cs50.h>
#include <stdio.h>

int main() {
    int i, j;
    int sizej = 6;
    int sizei =4;


    for (i = 0; i < sizei; i++)
     {

        for (j = 0; j < sizej; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
