#include <stdio.h>

int is_palindrome(int arr[], int len);

int main()
{
    int n, arr[20];
    int len = 0;

    printf("Enter number: ");
    scanf("%d",&n);

    while(n > 0)
    {
        arr[len] = n % 10;
        n /= 10;
        len++;
    }

    if(is_palindrome(arr,len))
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}

int is_palindrome(int arr[], int len)
{
    for(int i=0;i<len/2;i++)
    {
        if(arr[i] != arr[len-1-i])
            return 0;
    }
    return 1;
}
