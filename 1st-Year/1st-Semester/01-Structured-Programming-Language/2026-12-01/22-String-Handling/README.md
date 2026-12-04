# 22 – String Handling Functions (Advance and Simple)

**Language(s):** C

## Problem Statement
&emsp;&emsp;Write a C program that reads two words from the user and uses the string functions `strlen()`, `strcmp()`, `strcpy()` and `strcat()` on them. Print the length of each word, tell whether the two words are the same, copy the second word into the first, and join the original first word with the second word. Write it in two ways: an advanced version that reads input safely with `fgets()`, and a simple version that reads input with `gets()`.

## Logic Used
&emsp;&emsp;**Step 1:** read the two words into `s1` and `s2`.<br>
&emsp;&emsp;**Step 2:** print the length of each word with `strlen()`.<br>
&emsp;&emsp;**Step 3:** compare the words with `strcmp()` and print whether they are the same.<br>
&emsp;&emsp;**Step 4:** save the original first word in `s3` with `strcpy()`.<br>
&emsp;&emsp;**Step 5:** copy the second word into `s1` with `strcpy()` and print `s1`.<br>
&emsp;&emsp;**Step 6:** append the second word to `s3` with `strcat()` and print `s3`.<br>

## Key Features (New in This Program)
&emsp;&emsp;**`strlen(s)`**: returns the length of a string, not counting the end marker `'\0'`.<br>
&emsp;&emsp;**`strcmp(a, b)`**: compares two strings character by character. It returns `0` when the strings are equal. Strings are never compared with `==`.<br>
&emsp;&emsp;**Saving a value before it is overwritten**: `strcpy(s3, s1);` keeps the original first word, because `s1` receives the second word afterwards.<br>
&emsp;&emsp;**`fgets(buffer, size, stdin)`** (Advance version): reads one whole line, including spaces, but at most `size-1` characters, and adds `'\0'`. It keeps the newline character `'\n'`.<br>
&emsp;&emsp;**`stdin`** (Advance version): the standard input, which is the keyboard.<br>
&emsp;&emsp;**`sizeof(array)`** (Advance version): gives the size of the array in bytes. Using it avoids writing the number 50 again.<br>
&emsp;&emsp;**`strcspn(s, "\n")`** (Advance version): returns the position of the first newline in `s`. `s1[strcspn(s1, "\n")] = '\0';` replaces that newline with `'\0'`, so the newline is removed.<br>
&emsp;&emsp;**`%zu` and `size_t`** (Advance version): `strlen()` returns a `size_t` (an unsigned size), and `%zu` is its format specifier.<br>
&emsp;&emsp;**`//` single-line comments** (Advance version): text after `//` is ignored by the compiler. It labels each part of the program.<br>
&emsp;&emsp;**`gets(s)`** (Simple version): reads one line without any size limit. It is unsafe and was removed from the C11 standard.<br>

## Concepts Reused From Earlier Programs
&emsp;&emsp;**`#include <string.h>`, `char` arrays used as strings and `%s`** (Program 17).<br>
&emsp;&emsp;**`strcpy()` and `strcat()`** (Program 17).<br>
&emsp;&emsp;**`if - else`** (Program 05).<br>
&emsp;&emsp;**`==` to compare a number with `0`** (Program 05).<br>
&emsp;&emsp;**Prompts with `printf()`** (Programs 03 to 05).<br>

## Two Versions Compared

| Point | Advance (`String-Handling-Advance.c`) | Simple (`String-Handling-Simple.c`) |
|---|---|---|
| Input function | `fgets()` | `gets()` |
| Longest input accepted | 49 characters per word | no limit, so a long input overflows the array |
| Newline handling | removed with `strcspn()` | removed by `gets()` itself |
| Format for lengths | `%zu` (correct for `size_t`) | `%d` (mismatch with `size_t`) |
| Comments | yes | no |
| Compiles on new compilers | yes | may need `-std=c99`, and gives warnings |
| Output | same | same |

## Sample Input / Output
**Run 1: Different words (both versions)**
```text
Enter the first word: Hello
Enter the second word: World
Length of the first word: 5
Length of the second word: 5
String comparison result: The words are not the same.
String copy result (second word copied to first): World
String concatenation result: HelloWorld
```

**Run 2: Same words**
```text
Enter the first word: Hello
Enter the second word: Hello
Length of the first word: 5
Length of the second word: 5
String comparison result: The words are the same.
String copy result (second word copied to first): Hello
String concatenation result: HelloHello
```

**Run 3: Words with different lengths**
```text
Enter the first word: Computer
Enter the second word: Lab
Length of the first word: 8
Length of the second word: 3
String comparison result: The words are not the same.
String copy result (second word copied to first): Lab
String concatenation result: ComputerLab
```

&emsp;&emsp;Note: the comparison is case-sensitive, so `Hello` and `hello` are reported as not the same. The joined words have no space between them.<br>

## How to Compile and Run
```bash
gcc String-Handling-Advance.c -o string_advance
./string_advance

gcc -std=c99 String-Handling-Simple.c -o string_simple
./string_simple
```
&emsp;&emsp;`gets()` was removed in C11, so `-std=c99` is used for the Simple file. A warning that `gets` is dangerous may appear. The program still runs.<br>

## Files
- `String-Handling-Advance.c`: string functions with safe line input (`fgets()` and `strcspn()`)
- `String-Handling-Simple.c`: the same string functions with `gets()` input
