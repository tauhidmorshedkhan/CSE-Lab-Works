#include <stdio.h>

int main() {
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    if (n < 2)
    {
        printf("There are no prime numbers up to %d.\n", n);
        return 0;
    }
    printf("Prime numbers from 2 up to %d are: \n", n);
    for (int i = 2, j = 2; i <= n; j++)
    {
        if (i % j != 0 && j <= i / j)
        {
            continue;
        }
        if (j > i / j)
        {
            printf("%d ", i);
        }
        i++;
        j = 1;
    }
    printf("\n");
    return 0;
}
