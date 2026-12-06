# 26 – File Write and Read (Characters)

**Language(s):** C

## Problem Statement
&emsp;&emsp;Write a C program that reads text typed by the user until the end of input and writes it, character by character, into a file named `data.txt`. Then open the file again and print its contents on the screen, character by character.

## Logic Used
&emsp;&emsp;**Step 1:** open `data.txt` in write mode. If it cannot be opened, print an error message and stop.<br>
&emsp;&emsp;**Step 2:** read characters from the keyboard until the end-of-file signal, and write each one into the file.<br>
&emsp;&emsp;**Step 3:** close the file.<br>
&emsp;&emsp;**Step 4:** open `data.txt` in read mode. If it cannot be opened, print an error message and stop.<br>
&emsp;&emsp;**Step 5:** read the file one character at a time until its end, and print each character on the screen.<br>
&emsp;&emsp;**Step 6:** close the file.<br>

## How to Stop the Input
&emsp;&emsp;**Windows:** press `Ctrl + Z`, then `Enter`.<br>
&emsp;&emsp;**Linux / macOS:** press `Ctrl + D`.<br>

## Key Features (New in This Program)
&emsp;&emsp;**File handling**: a program can store data in a file on the disk. The data stays after the program ends.<br>
&emsp;&emsp;**`FILE *fp`**: a pointer to a `FILE` structure. It represents an open file.<br>
&emsp;&emsp;**`fopen("data.txt", "w")`**: opens a file. The first argument is the file name, and the second is the mode. `"w"` means write (the file is created, or erased if it exists). `"r"` means read.<br>
&emsp;&emsp;**`NULL` check**: `fopen()` returns `NULL` if the file cannot be opened. Testing `fp == NULL` prevents using an invalid file pointer.<br>
&emsp;&emsp;**`putc(ch, fp)`**: writes one character into the file.<br>
&emsp;&emsp;**`getc(fp)`**: reads one character from the file.<br>
&emsp;&emsp;**`fclose(fp)`**: closes the file and saves any data still waiting in the buffer.<br>
&emsp;&emsp;**`EOF` (end of file)**: a special value that marks the end of the input. It is not a real character. A loop that reads until `EOF` reads all the data.<br>
&emsp;&emsp;**Assignment inside a loop condition**: `(ch=getchar()) != EOF` reads a character, stores it in `ch` and compares it with `EOF`, all in one condition. The parentheses around the assignment are required.<br>
&emsp;&emsp;**Ending keyboard input**: `Ctrl + Z` (Windows) or `Ctrl + D` (Linux and macOS) sends the end-of-file signal from the keyboard.<br>

## Concepts Reused From Earlier Programs
&emsp;&emsp;**`getchar()`, `putchar()` and `int` for a character that may be `EOF`** (Program 13).<br>
&emsp;&emsp;**`while` loop** (Program 19).<br>
&emsp;&emsp;**Pointer variables written with `*`** (Program 24).<br>
&emsp;&emsp;**Input validation style with an error message and `return 1;`** (Programs 09, 10, 13, 16, 18 and 19).<br>
&emsp;&emsp;**`\n` at the start of a message** (Program 19).<br>
&emsp;&emsp;**`==` and `!=` comparisons** (Programs 05 and 18).<br>

## Sample Input / Output
```text
Enter text (press Ctrl + Z then Enter to stop on Windows, or Ctrl + D on Linux):
Hello, file handling!
This is the second line.
^Z

File contents:
Hello, file handling!
This is the second line.
```
&emsp;&emsp;The two lines after the prompt are typed by the user. `^Z` is shown by the Windows console when `Ctrl + Z` is pressed. The text under "File contents:" is read back from `data.txt`.<br>

## Output File
&emsp;&emsp;The program creates `data.txt` in the **current working directory**, which is the folder from which the program is run. Running the program again erases the old content.<br>

## How to Compile and Run
```bash
gcc File-Write-And-Read-Characters.c -o filerw_chars
./filerw_chars
```

## Files
- `File-Write-And-Read-Characters.c`: writes the typed text to `data.txt` character by character, then reads it back and prints it