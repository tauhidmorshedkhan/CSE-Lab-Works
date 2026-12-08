#include <stdio.h>

int main() {
    int n, prime;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    if (n < 2)
    {
        printf("There are no prime numbers up to %d.\n", n);
        return 0;
    }
    printf("Prime numbers from 2 up to %d are: \n", n);
    for (int i = 2; i <= n; i++)
    {
        prime = 1;
        for (int j = 2; j <= i / j; j++)
        {
            if (i % j == 0)
            {
                prime = 0;
                break;
            }
        }
        if (prime == 1)
        {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
