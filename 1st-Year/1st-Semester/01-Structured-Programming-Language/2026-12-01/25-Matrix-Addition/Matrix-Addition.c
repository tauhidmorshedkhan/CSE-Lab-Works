#include <stdio.h>

int main() {
    int m, n, i, j;
    printf("Enter the number of rows: ");
    scanf("%d", &m);
    printf("Enter the number of columns: ");
    scanf("%d", &n);
    if (m < 1 || n < 1)
    {
        printf("Rows and columns must be positive integers.\n");
        return 1;
    }
    int arr1[m][n], arr2[m][n], sum[m][n];
    printf("Enter elements for the first matrix (row by row):\n");
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &arr1[i][j]);
        }
    }
    printf("Enter elements for the second matrix (row by row):\n");
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &arr2[i][j]);
        }
    }
    for (i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            sum[i][j] = arr1[i][j] + arr2[i][j];
        }
    }
    printf("The sum matrix is:\n");
    for (i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}