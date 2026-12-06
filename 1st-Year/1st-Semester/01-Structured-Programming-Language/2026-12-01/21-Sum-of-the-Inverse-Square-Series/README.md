# 21 – Sum of the Inverse Square Series

**Language(s):** C

## Problem Statement
&emsp;&emsp;Write a C program that takes a positive integer `n` from the user and finds the sum of the series `1+1/2²+1/3²+...+1/n²`. If `n` is less than 1, print an error message and stop.

## Assumption
&emsp;&emsp;Every input is assumed to be an integer, so the program does not check whether `scanf()` really read a number.<br>

## Formula Used
&emsp;&emsp;**Sum**=Σ(1/i²), for i=1 to n<br>
&emsp;&emsp;**Series:** 1+1/2²+1/3²+...+1/n²<br>
&emsp;&emsp;Example (n=3): 1+1/4+1/9=1.3611, printed as 1.361<br>

## Logic Used
&emsp;&emsp;**Step 1:** read `n` and check that it is at least 1.<br>
&emsp;&emsp;**Step 2:** start the sum at 1, because the first term 1/1² is 1.<br>
&emsp;&emsp;**Step 3:** for each `i` from 2 to `n`, add `1.0/(i*i)` to the sum.<br>
&emsp;&emsp;**Step 4:** print the sum with 3 digits after the decimal point.<br>

## Key Features
&emsp;&emsp;**Nothing new in syntax.** This program applies earlier ideas to a new series.<br>
&emsp;&emsp;**Why `1.0` and not `1`**: `1.0/(i*i)` divides a decimal number by an integer, so the fraction is kept. `1/(i*i)` would be integer division and would give 0 for every `i` from 2 upwards.<br>
&emsp;&emsp;**First term in the starting value**: `sum` starts at 1.0 (the first term), and the loop starts at 2, so no term is added twice.<br>

## Concepts Reused From Earlier Programs
&emsp;&emsp;**`float` and `%.3f`** (Programs 03 and 04).<br>
&emsp;&emsp;**Squaring with multiplication, `i*i`** (Program 03, as `radius*radius`).<br>
&emsp;&emsp;**Dividing by a decimal number to keep the fraction** (Program 06, as `5.0/9.0`, and Program 09).<br>
&emsp;&emsp;**Series sum with a `for` loop and an accumulator** (Programs 08 and 09).<br>
&emsp;&emsp;**`+=` compound assignment** (Program 14).<br>
&emsp;&emsp;**A loop that starts after the first terms are handled** (Program 10, where the loop started at 3).<br>
&emsp;&emsp;**Loop-scoped counter `for (int i=2; ...)`** (Program 09).<br>
&emsp;&emsp;**Input validation with `if` and early exit with `return 1;`** (Programs 09, 10, 13, 16, 18, 19 and 20).<br>

## Sample Input / Output
**Run 1**
```text
Enter a positive integer n: 3
The sum of the series up to n = 3 is: 1.361
```

**Run 2**
```text
Enter a positive integer n: 10
The sum of the series up to n = 10 is: 1.550
```

**Run 3: Large n**
```text
Enter a positive integer n: 100
The sum of the series up to n = 100 is: 1.635
```

**Run 4: Single term**
```text
Enter a positive integer n: 1
The sum of the series up to n = 1 is: 1.000
```

**Run 5: Invalid input**
```text
Enter a positive integer n: 0
Invalid input. Please enter a positive integer.
```

## How to Compile and Run
```bash
gcc Sum-of-Inverse-Square-Series.c -o series
./series
```

## Files
- `Sum-of-Inverse-Square-Series.c`: finds the sum of `1+1/2²+1/3²+...+1/n²`
