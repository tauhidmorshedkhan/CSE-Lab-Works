# 25 – Matrix Addition

**Language(s):** C

## Problem Statement
&emsp;&emsp;Write a C program that reads the number of rows and columns, reads two matrices of that size from the user, and prints their sum. If the number of rows or columns is less than 1, print an error message and stop.

## Assumption
&emsp;&emsp;Every input is assumed to be an integer, so the program does not check whether `scanf()` really read a number.<br>

## Rule Used
&emsp;&emsp;Two matrices can be added only if they have the **same number of rows and columns**. The sum has the same size, and each element is the sum of the **corresponding** elements:<br>
&emsp;&emsp;**sum[i][j]=arr1[i][j]+arr2[i][j]**<br>

## Example (2 Rows and 3 Columns)

| First matrix | Second matrix | Sum matrix |
|---|---|---|
| `1 2 3` | `7 8 9` | `8 10 12` |
| `4 5 6` | `1 2 3` | `5 7 9` |

## Logic Used
&emsp;&emsp;**Step 1:** read the number of rows `m` and the number of columns `n`, and check that both are at least 1.<br>
&emsp;&emsp;**Step 2:** read the first matrix, row by row.<br>
&emsp;&emsp;**Step 3:** read the second matrix, row by row.<br>
&emsp;&emsp;**Step 4:** for every row `i` and every column `j`, store `arr1[i][j]+arr2[i][j]` in `sum[i][j]`.<br>
&emsp;&emsp;**Step 5:** print the sum matrix, one row per line.<br>

## Key Features (New in This Program)
&emsp;&emsp;**Two-dimensional array (matrix)**: `int arr1[m][n];` has `m` rows and `n` columns. It stores `m*n` elements of the same type.<br>
&emsp;&emsp;**Two indexes**: `arr1[i][j]` is the element in row `i` and column `j`. Both indexes start from 0.<br>
&emsp;&emsp;**Both sizes from the user**: the number of rows and the number of columns are read at run time, so the matrices are two-dimensional variable-length arrays.<br>
&emsp;&emsp;**Visiting a matrix with nested loops**: the outer loop moves through the rows and the inner loop moves through the columns of each row (row by row).<br>
&emsp;&emsp;**Element-by-element addition**: `sum[i][j]=arr1[i][j]+arr2[i][j];` adds the elements that are in the same position.<br>
&emsp;&emsp;**Printing a matrix in its shape**: `printf("\n");` after the inner loop starts a new line after each row.<br>

## Concepts Reused From Earlier Programs
&emsp;&emsp;**Variable-length array declared after the validation** (Program 16).<br>
&emsp;&emsp;**Nested `for` loops** (Program 16).<br>
&emsp;&emsp;**`||` (logical OR) in a validation condition** (Program 20).<br>
&emsp;&emsp;**Input validation with `if` and early exit with `return 1;`** (Programs 09, 10, 13, 16, 18, 19 and 20).<br>
&emsp;&emsp;**Reading and printing array elements with loops** (Program 12).<br>
&emsp;&emsp;**Declaring several arrays in one statement** (Program 17).<br>
&emsp;&emsp;**`printf("%d ", ...)` with a space after each element** (Program 16).<br>

## Sample Input / Output
**Run 1: 2×3 matrices**
```text
Enter the number of rows: 2
Enter the number of columns: 3
Enter elements for the first matrix (row by row):
1 2 3
4 5 6
Enter elements for the second matrix (row by row):
7 8 9
1 2 3
The sum matrix is:
8 10 12 
5 7 9 
```

**Run 2: 2×2 matrices with negative numbers**
```text
Enter the number of rows: 2
Enter the number of columns: 2
Enter elements for the first matrix (row by row):
1 -2
3 4
Enter elements for the second matrix (row by row):
-1 2
0 -4
The sum matrix is:
0 0 
3 0 
```

**Run 3: Invalid size**
```text
Enter the number of rows: 0
Enter the number of columns: 3
Rows and columns must be positive integers.
```

&emsp;&emsp;Note: a space is printed after every element, so each printed row ends with one space.<br>

## How to Compile and Run
```bash
gcc 25-Matrix-Addition.c -o matrix_add
./matrix_add
```

## Files
- `25-Matrix-Addition.c`: reads two matrices and prints their sum
