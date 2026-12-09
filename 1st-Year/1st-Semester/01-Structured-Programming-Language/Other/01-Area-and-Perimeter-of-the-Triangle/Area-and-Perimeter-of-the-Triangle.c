#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c, perimeter;
    float s, area;
    printf("Enter the three sides of the triangle: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a <= 0 || b <= 0 || c <= 0 || (a + b) <= c || (a + c) <= b || (b + c) <= a)
    {
        printf("A triangle is not possible with these sides.\n");
        return 1;
    }
    perimeter = a + b + c;
    s = perimeter / 2.0;
    area = sqrt(s * (s - a) * (s - b) * (s - c));
    printf("The perimeter of the triangle is: %d\n", perimeter);
    printf("The area of the triangle is: %.3f\n", area);
    return 0;
}