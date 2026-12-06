#include <stdio.h>

int main() {
    int n;
    float sum = 1.0;
    printf("Enter a positive integer n: ");
    scanf("%d", &n);
    if (n < 1)
    {
        printf("Invalid input. Please enter a positive integer.\n");
        return 1;
    }
    for (int i = 2; i <= n; i++)
    {
        sum += (1.0 / (i * i));
    }
    printf("The sum of the series up to n = %d is: %.3f\n", n, sum);
    return 0;
}
