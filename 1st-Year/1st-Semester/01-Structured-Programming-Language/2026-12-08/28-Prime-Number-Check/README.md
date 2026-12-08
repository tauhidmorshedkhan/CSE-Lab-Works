# 28 – Prime Number Check

**Language(s):** C

## Problem Statement
&emsp;&emsp;Write a C program that takes an integer from the user and checks whether it is a prime number.

## Assumption
&emsp;&emsp;Every input is assumed to be an integer, so the program does not check whether `scanf()` really read a number.<br>

## What Is a Prime Number
&emsp;&emsp;A prime number is a whole number greater than 1 that has **no divisor** other than 1 and itself. Examples: 2, 3, 5, 7, 11. The number 1 is not prime, and 2 is the only even prime.<br>

## Algorithm (Trial Division)
&emsp;&emsp;**Step 1:** if the number is less than 2, it is not prime.<br>
&emsp;&emsp;**Step 2:** assume the number is prime (`prime=1`).<br>
&emsp;&emsp;**Step 3:** try every divisor `i` from 2 up to `n/2`. If `i` divides `n` exactly, the number is not prime (`prime=0`).<br>
&emsp;&emsp;**Step 4:** after the loop, if `prime` is still 1, the number is prime. Otherwise, it is not.<br>

## Why Only Up to n/2
&emsp;&emsp;A divisor `d` of `n` (with `d<n`) satisfies n=d*k with k>=2, so d<=n/2. No divisor can be larger than half of the number, so testing beyond `n/2` is unnecessary.<br>

## Key Features (New in This Program)
&emsp;&emsp;**Prime test by trial division**: a number is prime if no number from 2 up to half of it divides it exactly.<br>
&emsp;&emsp;**"Assume, then disprove" with a flag**: `prime=1` assumes the number is prime. The loop changes it to `0` only when a divisor is found, and the decision is made **after** the loop.<br>
&emsp;&emsp;**Loop limit written as an expression**: `i<=n/2` uses a calculation, so the number of repetitions depends on the input.<br>
&emsp;&emsp;**A valid answer for small numbers**: for `n<2`, the program prints "is not a prime number" and ends normally with `return 0;`.<br>

## Concepts Reused From Earlier Programs
&emsp;&emsp;**`for` loop** (Program 08).<br>
&emsp;&emsp;**`%` and `==` to test divisibility** (Program 05).<br>
&emsp;&emsp;**`if - else`** (Program 05).<br>
&emsp;&emsp;**A flag variable tested after a loop** (Program 15, where `position=0` meant "not found").<br>
&emsp;&emsp;**Loop-scoped counter `for (int i=2; ...)`** (Programs 09, 12 and 14).<br>
&emsp;&emsp;**Prompts and `printf()` with a variable** (Programs 03 and 05).<br>

## Sample Input / Output
**Run 1: Prime number**
```text
Enter a positive integer: 17
17 is a prime number.
```

**Run 2: Not a prime number**
```text
Enter a positive integer: 18
18 is not a prime number.
```

**Run 3: Smallest prime**
```text
Enter a positive integer: 2
2 is a prime number.
```

**Run 4: One**
```text
Enter a positive integer: 1
1 is not a prime number.
```

**Run 5: Zero or a negative number**
```text
Enter a positive integer: -7
-7 is not a prime number.
```

## How to Compile and Run
```bash
gcc Prime-Number-Check.c -o primecheck
./primecheck
```

## Files
- `Prime-Number-Check.c`: checks whether a given integer is a prime number