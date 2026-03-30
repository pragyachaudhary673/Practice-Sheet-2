#include<cs50.h>
#include <stdio.h>

int main() {
    int n, i, j;


    printf("Input number of rows (n): ");
    scanf("%d", &n);


    for (i = 1; i <= n; i++) {

        for (j = 1; j <= i; j++) {
            printf("*");
        }
        
        printf("\n");
    }

    return 0;
}
