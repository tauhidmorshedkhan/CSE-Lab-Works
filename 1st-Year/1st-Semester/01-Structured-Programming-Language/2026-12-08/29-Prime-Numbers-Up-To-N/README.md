# 29 – Prime Numbers Up to n (Nested Loop and Single Loop)

**Language(s):** C

## Problem Statement
&emsp;&emsp;Write a C program that takes an integer `n` from the user and prints all the prime numbers from 2 up to `n`. If `n` is less than 2, print a message and stop. Write it in two ways: one with a nested loop and one with a single loop.

## Assumption
&emsp;&emsp;Every input is assumed to be an integer, so the program does not check whether `scanf()` really read a number.<br>

## What Is a Prime Number
&emsp;&emsp;A prime number is a whole number greater than 1 that has **no divisor** other than 1 and itself. Examples: 2, 3, 5, 7, 11. The number 1 is not prime, and 2 is the only even prime.<br>

## Algorithm (Trial Division up to the Square Root)
&emsp;&emsp;**Step 1:** read `n` and check that it is at least 2.<br>
&emsp;&emsp;**Step 2:** for every number `i` from 2 to `n`, try the divisors `j` starting from 2, while `j<=i/j` (that is, up to the square root of `i`).<br>
&emsp;&emsp;**Step 3:** if some `j` divides `i` exactly, `i` is not prime.<br>
&emsp;&emsp;**Step 4:** if no divisor is found, `i` is prime, and it is printed.<br>

## Why Only Up to the Square Root
&emsp;&emsp;If `i=a*b` and `a<=b`, then `a*a<=i`. So every composite number has a divisor that is at most its square root. If no divisor is found up to that point, the number is prime. The condition `j<=i/j` is the same as `j*j<=i` for positive integers, but it cannot overflow.<br>

## Key Features (New in This Program)
&emsp;&emsp;**Printing all primes up to `n`**: the test from Program 28 is repeated for every number from 2 to `n`.<br>
&emsp;&emsp;**Square root limit `j<=i/j`**: the divisor loop stops at the square root of `i`, which is much faster than going up to `i/2`.<br>
&emsp;&emsp;**Inner loop condition that depends on the outer loop** (nested version): `j<=i/j` changes with `i`, so every number gets its own limit.<br>
&emsp;&emsp;**`break` inside nested loops** (nested version): it leaves only the **inner** loop. The outer loop continues with the next number.<br>
&emsp;&emsp;**Resetting the flag for every number** (nested version): `prime=1;` is written inside the outer loop.<br>
&emsp;&emsp;**`continue` statement** (single-loop version): skips the rest of the current iteration and goes straight to the next one. In a `for` loop, the update part (`j++`) still runs.<br>
&emsp;&emsp;**Two counters in one `for` loop** (single-loop version): `for (int i=2, j=2; ...)` declares two variables, separated by a comma.<br>
&emsp;&emsp;**Changing a loop variable inside the body** (single-loop version): `i++;` moves to the next number, and `j=1;` restarts the divisor search.<br>
&emsp;&emsp;**One loop instead of two** (single-loop version): the two counters `i` and `j` replace the outer and the inner loops.<br>

## Concepts Reused From Earlier Programs
&emsp;&emsp;**Prime test by trial division, and a flag variable** (Program 28).<br>
&emsp;&emsp;**`break` in a loop** (Program 15).<br>
&emsp;&emsp;**Nested `for` loops** (Program 16).<br>
&emsp;&emsp;**`%`, `==` and `!=` to test divisibility** (Programs 05 and 18).<br>
&emsp;&emsp;**`&&` (logical AND)** (Program 11).<br>
&emsp;&emsp;**`return 0;` for a valid "no result" answer when `n<2`** (Program 28).<br>
&emsp;&emsp;**Loop-scoped counters `for (int i=2; ...)`** (Programs 09, 12 and 14).<br>
&emsp;&emsp;**`printf("\n");` after a printing loop, to end the output line** (Programs 16 and 25).<br>

## Two Versions Compared

| Point | Nested loop (`Prime-Series-Nested-Loop.c`) | Single loop (`Prime-Series-Single-Loop.c`) |
|---|---|---|
| Number of loops | 2 (outer and inner) | 1 |
| Flag variable | `prime` | none |
| Early stop | `break` | `continue` and the restart `j=1;` |
| Who changes `i` | the outer `for` header (`i++`) | the loop body (`i++;`) |
| Easier to read | yes | no, it needs careful tracing |
| Output | same | same |

## Sample Input / Output
**Run 1 (both versions)**
```text
Enter a positive integer: 20
Prime numbers from 2 up to 20 are: 
2 3 5 7 11 13 17 19 
```

**Run 2**
```text
Enter a positive integer: 30
Prime numbers from 2 up to 30 are: 
2 3 5 7 11 13 17 19 23 29 
```

**Run 3: Smallest valid input**
```text
Enter a positive integer: 2
Prime numbers from 2 up to 2 are: 
2 
```

**Run 4: No prime numbers**
```text
Enter a positive integer: 1
There are no prime numbers up to 1.
```

**Run 5: Negative number**
```text
Enter a positive integer: -5
There are no prime numbers up to -5.
```

&emsp;&emsp;Note: every prime is followed by a space, so each list ends with one space. A newline is printed after the list, so the terminal prompt appears on the next line.<br>

## How to Compile and Run
```bash
gcc Prime-Series-Nested-Loop.c -o prime_nested
./prime_nested

gcc Prime-Series-Single-Loop.c -o prime_single
./prime_single
```

## Files
- `Prime-Series-Nested-Loop.c`: prints the primes up to `n` with an outer loop over the numbers, an inner loop over the divisors, a flag and `break`
- `Prime-Series-Single-Loop.c`: prints the primes up to `n` with one loop, two counters and `continue`
