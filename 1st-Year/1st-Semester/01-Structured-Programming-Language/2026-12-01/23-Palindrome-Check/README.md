# 23 – Palindrome Check Using `strrev()`

**Language(s):** C

## Problem Statement
&emsp;&emsp;Write a C program that reads a word from the user and checks whether it is a palindrome (a word that reads the same forwards and backwards).

## Logic Used
&emsp;&emsp;**Step 1:** read the word into `s1`.<br>
&emsp;&emsp;**Step 2:** copy the word into `s2`, to keep the original.<br>
&emsp;&emsp;**Step 3:** reverse `s1` with `strrev()`.<br>
&emsp;&emsp;**Step 4:** compare the reversed word `s1` with the original word `s2`.<br>
&emsp;&emsp;**Step 5:** if they are equal, the word is a palindrome. Otherwise, it is not.<br>

## Portability Note
&emsp;&emsp;`strrev()` is **not part of standard C**. It works with MinGW (Windows, for example Code::Blocks) and Turbo C. It is **not available on Linux or macOS** (`gcc` there reports an error). Compile in the default mode, because strict modes such as `-std=c99` hide non-standard functions.<br>

## Key Features (New in This Program)
&emsp;&emsp;**`strrev(s)`**: reverses a string **in place**. After the call, `s` holds the characters in reverse order. It is a non-standard function from `<string.h>`.<br>
&emsp;&emsp;**Palindrome check by reversing**: a word is a palindrome when it is equal to its own reverse.<br>
&emsp;&emsp;**Keeping a copy before changing a string**: `strrev()` changes `s1` itself, so the original word is saved in `s2` first and is used for the comparison and the printed message.<br>

## Concepts Reused From Earlier Programs
&emsp;&emsp;**`#include <string.h>`, `char` arrays used as strings, `%s` and `strcpy()`** (Program 17).<br>
&emsp;&emsp;**`fgets()`, `stdin`, `sizeof()` and `strcspn()` to read a line and remove the newline** (Program 22).<br>
&emsp;&emsp;**`strcmp()` to compare two strings** (Program 22).<br>
&emsp;&emsp;**Saving a copy of a string before it is changed** (Program 22).<br>
&emsp;&emsp;**`if - else`** (Program 05).<br>

## Sample Input / Output
**Run 1: Palindrome**
```text
Enter a word: level
level is a palindrome.
```

**Run 2: Not a palindrome**
```text
Enter a word: hello
hello is not a palindrome.
```

**Run 3: Digits are characters too**
```text
Enter a word: 12321
12321 is a palindrome.
```

**Run 4: Capital letter**
```text
Enter a word: Madam
Madam is not a palindrome.
```

&emsp;&emsp;Note: the comparison is case-sensitive, so `Madam` (reversed `madaM`) is reported as not a palindrome. Spaces and punctuation are not ignored.<br>

## How to Compile and Run
```bash
gcc 23-Palindrome-Check.c -o palindrome
./palindrome
```
&emsp;&emsp;This works where `strrev()` is available (for example MinGW on Windows).<br>

## Files
- `23-Palindrome-Check.c`: reads a word and checks whether it is a palindrome by reversing it with `strrev()`
