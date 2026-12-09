# Check Positive, Negative or Zero

**Language(s):** C

## Problem Statement
&emsp;&emsp;Write a C program that takes an integer from the user and tells whether it is positive, negative or zero.

## Assumption
&emsp;&emsp;Every input is assumed to be an integer, so the program does not check whether `scanf()` really read a number.<br>

## Logic Used
&emsp;&emsp;**Step 1:** read the integer `n`.<br>
&emsp;&emsp;**Step 2:** if `n` is greater than 0, it is positive.<br>
&emsp;&emsp;**Step 3:** otherwise, if `n` is equal to 0, it is neither positive nor negative.<br>
&emsp;&emsp;**Step 4:** otherwise, `n` is negative.<br>

## Key Features
&emsp;&emsp;**Nothing new in syntax.** This program applies earlier ideas to a new problem.<br>
&emsp;&emsp;**Three outcomes from one ladder**: the numbers are split into three groups (greater than 0, equal to 0, less than 0), and exactly one message is printed.<br>
&emsp;&emsp;**The last `else` needs no condition**: when the first two conditions are false, the only possibility left is a negative number.<br>

## Concepts Reused From Earlier Programs
&emsp;&emsp;**`if - else if - else` ladder** (Program 07, where it chose between `d > 0`, `d == 0` and the remaining case).<br>
&emsp;&emsp;**`>` and `==` relational operators** (Programs 05 and 07).<br>
&emsp;&emsp;**`int`, `%d`, `scanf()` and prompts with `printf()`** (Programs 03 to 05).<br>

## Sample Input / Output
**Run 1: Positive**
```text
Enter an integer: 15
15 is a positive number.
```

**Run 2: Negative**
```text
Enter an integer: -8
-8 is a negative number.
```

**Run 3: Zero**
```text
Enter an integer: 0
0 is neither positive nor negative.
```

## How to Compile and Run
```bash
gcc Check-Positive-Negative-Or-Zero.c -o sign
./sign
```

## Files
- `Check-Positive-Negative-Or-Zero.c`: tells whether an integer is positive, negative or zero