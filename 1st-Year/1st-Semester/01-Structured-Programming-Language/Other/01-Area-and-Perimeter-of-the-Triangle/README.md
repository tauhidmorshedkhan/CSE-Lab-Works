# Area and Perimeter of a Triangle

**Language(s):** C

## Problem Statement
&emsp;&emsp;Write a C program that takes the three sides of a triangle as integers and prints its perimeter and its area. If the sides cannot form a triangle, print an error message and stop.

## Assumption
&emsp;&emsp;Every input is assumed to be an integer, so the program does not check whether `scanf()` really read a number.<br>

## Formulas Used
&emsp;&emsp;**Perimeter:** P=a+b+c<br>
&emsp;&emsp;**Semi-perimeter:** s=(a+b+c)/2<br>
&emsp;&emsp;**Area (Heron's formula):** Area=√(s(s-a)(s-b)(s-c))<br>
&emsp;&emsp;**Triangle condition:** a+b>c, a+c>b and b+c>a, and all sides greater than 0<br>

## Logic Used
&emsp;&emsp;**Step 1:** read the three sides.<br>
&emsp;&emsp;**Step 2:** check that all sides are positive and that the sum of any two sides is greater than the third side. If not, print an error message and stop.<br>
&emsp;&emsp;**Step 3:** calculate the perimeter and the semi-perimeter `s`.<br>
&emsp;&emsp;**Step 4:** calculate the area with Heron's formula, using `sqrt()`.<br>
&emsp;&emsp;**Step 5:** print the perimeter and the area (3 decimal places).<br>

## Key Features
&emsp;&emsp;**Nothing new in syntax.** This program applies earlier ideas to a new problem.<br>
&emsp;&emsp;**Heron's formula**: gives the area of a triangle from its three sides only, without needing the height.<br>
&emsp;&emsp;**Triangle inequality as a validity check**: the sum of any two sides must be **greater** than the third side. The program tests the opposite (`<=`) for each pair, so equal sums (a flat triangle with area 0) are also rejected.<br>
&emsp;&emsp;**A long condition built with `||`**: six conditions are joined, and the error message is printed if **any** of them is true.<br>

## Concepts Reused From Earlier Programs
&emsp;&emsp;**`#include <math.h>` and `sqrt()`** (Program 07).<br>
&emsp;&emsp;**Dividing by a decimal number to keep the fraction, as in `perimeter/2.0`** (Programs 06, 09 and 21).<br>
&emsp;&emsp;**`||` (logical OR)** (Program 20).<br>
&emsp;&emsp;**`<=` relational operator** (Program 11).<br>
&emsp;&emsp;**Input validation with `if` and early exit with `return 1;`** (Programs 09, 10, 13, 16, 18, 19 and 20).<br>
&emsp;&emsp;**`float`, `%.3f` and `%d`** (Programs 03 and 05).<br>
&emsp;&emsp;**Reading several integers with one `scanf()`** (Programs 07, 11 and 20).<br>

## Sample Input / Output
**Run 1: Right-angled triangle**
```text
Enter the three sides of the triangle: 3 4 5
The perimeter of the triangle is: 12
The area of the triangle is: 6.000
```

**Run 2: Equilateral triangle**
```text
Enter the three sides of the triangle: 5 5 5
The perimeter of the triangle is: 15
The area of the triangle is: 10.825
```

**Run 3: Any other triangle**
```text
Enter the three sides of the triangle: 7 8 9
The perimeter of the triangle is: 24
The area of the triangle is: 26.833
```

**Run 4: Sides that cannot form a triangle**
```text
Enter the three sides of the triangle: 1 2 3
A triangle is not possible with these sides.
```

**Run 5: Zero side**
```text
Enter the three sides of the triangle: 0 4 5
A triangle is not possible with these sides.
```

**Run 6: Negative side**
```text
Enter the three sides of the triangle: -3 4 5
A triangle is not possible with these sides.
```

## How to Compile and Run
```bash
gcc Area-and-Perimeter-of-the-Triangle.c -o triangle -lm
./triangle
```
&emsp;&emsp;`-lm` links the math library. It is needed for `sqrt()` on Linux and macOS, and it is harmless on Windows.<br>

## Files
- `Area-and-Perimeter-of-the-Triangle.c`: finds the perimeter and the area (Heron's formula) of a triangle from its three sides