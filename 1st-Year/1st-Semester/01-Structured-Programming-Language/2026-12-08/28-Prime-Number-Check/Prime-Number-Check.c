#include <stdio.h>

int main() {
    int n, prime;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    if (n < 2)
    {
        printf("%d is not a prime number.\n", n);
        return 0;
    }
    prime = 1;
    for (int i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            prime = 0;
        }
    }
    if (prime == 1)
        {
            printf("%d is a prime number.\n", n);
        }
        else
        {
            printf("%d is not a prime number.\n", n);
        }
    return 0;
}