#include <stdio.h>

int main() {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n > 0)
    {
        printf("%d is a positive number.\n", n);
    }
    else if (n == 0)
    {
        printf("%d is neither positive nor negative.\n", n);
    }
    else
    {
        printf("%d is a negative number.\n", n);
    }
    return 0;
}