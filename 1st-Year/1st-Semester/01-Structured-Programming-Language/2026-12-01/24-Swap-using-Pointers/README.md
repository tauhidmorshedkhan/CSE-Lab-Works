# 24 – Swap Two Numbers Using Pointers

**Language(s):** C

## Problem Statement
&emsp;&emsp;Write a C program that reads two integers from the user, swaps their values using a function that receives pointers, and prints the values before and after swapping.

## Logic Used
&emsp;&emsp;**Step 1:** read two integers `a` and `b`.<br>
&emsp;&emsp;**Step 2:** print the values before swapping.<br>
&emsp;&emsp;**Step 3:** call `swap(&a, &b)`, passing the addresses of `a` and `b`.<br>
&emsp;&emsp;**Step 4:** inside `swap`, save the value at the first address in `temp`, copy the value at the second address into the first, and store `temp` at the second address.<br>
&emsp;&emsp;**Step 5:** print the values after swapping.<br>

## Key Features (New in This Program)
&emsp;&emsp;**User-defined function**: a block of code with its own name that does one job. `swap` is defined by the programmer and called from `main`.<br>
&emsp;&emsp;**Function prototype**: `void swap(int *x, int *y);` is written before `main` so that the compiler knows the function before it is called.<br>
&emsp;&emsp;**`void` return type**: the function returns nothing. It only changes values.<br>
&emsp;&emsp;**Parameters and arguments**: `x` and `y` are the parameters in the definition. `&a` and `&b` are the arguments in the call.<br>
&emsp;&emsp;**Pointer variable**: `int *x` declares `x` as a variable that stores the **address** of an `int`.<br>
&emsp;&emsp;**Address-of operator `&`**: `&a` gives the address of `a`. (It was used with `scanf()` before. Here it is used to pass addresses to a function.)<br>
&emsp;&emsp;**Dereference operator `*`**: `*x` means "the value stored at the address in `x`". Writing to `*x` changes the original variable.<br>
&emsp;&emsp;**Call by address (call by reference)**: the function receives the addresses of the variables, so it can change the originals. Plain passing, `swap(a, b)`, sends only copies.<br>

## Concepts Reused From Earlier Programs
&emsp;&emsp;**Swapping with a temporary variable `temp`** (Program 16).<br>
&emsp;&emsp;**`&` with variables** (Programs 03 to 05, in `scanf()`).<br>
&emsp;&emsp;**Reading two integers with one `scanf()`** (Programs 07, 11 and 20).<br>
&emsp;&emsp;**`%d` and `printf()` with variables** (Program 05).<br>

## Sample Input / Output
**Run 1**
```text
Enter two integers: 5 9
Before swapping: a = 5, b = 9
After swapping: a = 9, b = 5
```

**Run 2: Negative number**
```text
Enter two integers: -3 12
Before swapping: a = -3, b = 12
After swapping: a = 12, b = -3
```

**Run 3: Equal values**
```text
Enter two integers: 7 7
Before swapping: a = 7, b = 7
After swapping: a = 7, b = 7
```

## How to Compile and Run
```bash
gcc 24-Swap-using-Pointers.c -o swap
./swap
```

## Files
- `24-Swap-using-Pointers.c`: swaps two integers with a function that receives their addresses
