#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, count = 0, sum = 0;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    if (n < 1)
    {
        printf("The number must be positive.\n");
        return 1;
    }
    temp = n;
    while (temp != 0)
    {
        temp /= 10;
        count++;
    }
    temp = n;
    while (temp != 0)
    {
        sum += pow(temp % 10, count);
        temp /= 10;
    }
    if (n == sum)
    {
        printf("%d is an Armstrong number.\n", n);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", n);
    }
    return 0;
}