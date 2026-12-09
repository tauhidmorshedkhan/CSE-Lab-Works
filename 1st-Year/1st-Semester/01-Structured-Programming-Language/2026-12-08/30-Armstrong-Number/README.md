# 30 – Armstrong Number Check

**Language(s):** C

## Problem Statement
&emsp;&emsp;Write a C program that takes a positive integer from the user and checks whether it is an Armstrong number. If the number is not positive, print an error message and stop.

## Assumption
&emsp;&emsp;Every input is assumed to be an integer, so the program does not check whether `scanf()` really read a number.<br>

## What Is an Armstrong Number
&emsp;&emsp;An Armstrong number is a number that is equal to the **sum of its digits, each raised to the power of the number of digits**.<br>
&emsp;&emsp;**Example (3 digits):** 153=1³+5³+3³=1+125+27<br>
&emsp;&emsp;**Example (4 digits):** 9474=9⁴+4⁴+7⁴+4⁴=6561+256+2401+256<br>
&emsp;&emsp;**Every single-digit number** is an Armstrong number, because d¹=d.<br>

## Algorithm
&emsp;&emsp;**Step 1:** read `n` and check that it is at least 1.<br>
&emsp;&emsp;**Step 2:** count the digits of `n` by removing the last digit repeatedly.<br>
&emsp;&emsp;**Step 3:** take the digits of `n` one by one, raise each to the power of the digit count, and add the results to `sum`.<br>
&emsp;&emsp;**Step 4:** if `sum` equals `n`, it is an Armstrong number. Otherwise, it is not.<br>

## Key Features (New in This Program)
&emsp;&emsp;**`pow(x, y)`**: a function from `<math.h>` that returns x raised to the power y. It works with `double` values and returns a `double`.<br>
&emsp;&emsp;**Armstrong number**: a number that equals the sum of its digits raised to the power of the number of digits.<br>
&emsp;&emsp;**Two passes over the digits**: the first loop counts the digits (the power is needed before the sum can be calculated), and the second loop calculates the sum.<br>
&emsp;&emsp;**Working copy of the input**: `temp=n;` lets the loops destroy `temp` while `n` stays unchanged for the final comparison. `temp` is set again before the second loop.<br>
&emsp;&emsp;**Automatic conversion in `sum+=pow(...)`**: `pow()` returns a `double`, so the addition is done as a `double` and the result is converted (cut) to an `int` when it is stored in `sum`.<br>

## Concepts Reused From Earlier Programs
&emsp;&emsp;**Extracting the last digit with `% 10` and removing it with `/= 10`, inside a `while` loop** (Program 19).<br>
&emsp;&emsp;**`#include <math.h>` and the `-lm` flag** (Program 07).<br>
&emsp;&emsp;**`+=` for a running total** (Programs 14 and 19).<br>
&emsp;&emsp;**`!=` in a loop condition** (Programs 18 and 19).<br>
&emsp;&emsp;**Input validation with `if`, the message "The number must be positive." and `return 1;`** (Program 19).<br>
&emsp;&emsp;**`if - else` and `==`** (Program 05).<br>

## Sample Input / Output
**Run 1: Three-digit Armstrong number**
```text
Enter a positive integer: 153
153 is an Armstrong number.
```

**Run 2: Four-digit Armstrong number**
```text
Enter a positive integer: 9474
9474 is an Armstrong number.
```

**Run 3: Single digit**
```text
Enter a positive integer: 7
7 is an Armstrong number.
```

**Run 4: Not an Armstrong number**
```text
Enter a positive integer: 123
123 is not an Armstrong number.
```

**Run 5: Zero (invalid)**
```text
Enter a positive integer: 0
The number must be positive.
```

## How to Compile and Run
```bash
gcc Armstrong-Number.c -o armstrong -lm
./armstrong
```
&emsp;&emsp;`-lm` links the math library. It is needed for `pow()` on Linux and macOS, and it is harmless on Windows.<br>

## Files
- `Armstrong-Number.c`: checks whether a positive integer is an Armstrong number
