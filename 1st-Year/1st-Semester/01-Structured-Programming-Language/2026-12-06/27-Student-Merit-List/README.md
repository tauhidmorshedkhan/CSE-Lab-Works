# 27 – Student Merit List Using Structures

**Language(s):** C

## Problem Statement
&emsp;&emsp;Write a C program that stores the ID and the marks in 3 subjects of 4 students (IDs start from 26001) in an array of structures, calculates each student's total marks, and prints a merit list sorted from the highest total to the lowest, with ranks.

## Assumption
&emsp;&emsp;Every mark is assumed to be a valid integer, so the program does not check whether `scanf()` really read a number or whether the mark is in a valid range.<br>

## Logic Used
&emsp;&emsp;**Step 1:** give each student an ID, starting from 26001.<br>
&emsp;&emsp;**Step 2:** read the marks of each subject and add them to the student's total.<br>
&emsp;&emsp;**Step 3:** print the ID and the total of every student in the input order.<br>
&emsp;&emsp;**Step 4:** sort the students by total in descending order with bubble sort, swapping whole structures.<br>
&emsp;&emsp;**Step 5:** print the merit list with the rank, the ID and the total marks.<br>

## Key Features (New in This Program)
&emsp;&emsp;**`struct` (structure)**: a user-defined data type that groups values of different types under one name. Here one structure holds an ID, three marks and a total.<br>
&emsp;&emsp;**`typedef`**: gives a new short name to a type. `typedef struct { ... } st;` lets the program write `st` instead of the full structure definition.<br>
&emsp;&emsp;**Array of structures**: `st m[N];` holds `N` students. Each element `m[i]` is one complete student record.<br>
&emsp;&emsp;**Dot operator `.`**: accesses a member of a structure. `m[i].id` is the ID of student `i`, and `m[i].sub[j]` is the mark of subject `j` of student `i`.<br>
&emsp;&emsp;**Array inside a structure**: the member `sub[SUB]` is itself an array of marks.<br>
&emsp;&emsp;**Assigning a whole structure**: `t=m[j];` copies all the members of one structure into another in a single statement. It is used to swap two students.<br>
&emsp;&emsp;**`#define` (macro constant)**: `#define N 4` makes the preprocessor replace `N` with `4` everywhere before compiling. There is no `=` and no semicolon. Changing the number of students or subjects needs only one edit.<br>
&emsp;&emsp;**Post-increment in an expression (`id++`)**: `m[i].id=id++;` stores the current value of `id` first and then increases `id` by 1.<br>

## Concepts Reused From Earlier Programs
&emsp;&emsp;**Bubble sort with nested loops, the loop bound `n - i - 1`, and swapping with a temporary variable** (Program 16).<br>
&emsp;&emsp;**Descending order by using `<` in the swap condition** (Program 18).<br>
&emsp;&emsp;**`+=` and the accumulator pattern for the total** (Programs 14 and 19).<br>
&emsp;&emsp;**Arrays and loops to read and print data** (Program 12).<br>
&emsp;&emsp;**`j + 1` to show a human-friendly number (Subject 1, Subject 2, ...) from an index that starts at 0** (Program 15, as `i + 1` for a position).<br>
&emsp;&emsp;**Prompts with a variable inside the text** (Program 16).<br>
&emsp;&emsp;**Loop-scoped counters `for (int i=0; ...)`** (Programs 09, 12 and 14).<br>

## Sample Input / Output
```text
Enter marks for ID - 26001
Enter mark of Subject 1: 70
Enter mark of Subject 2: 80
Enter mark of Subject 3: 90
Enter marks for ID - 26002
Enter mark of Subject 1: 85
Enter mark of Subject 2: 75
Enter mark of Subject 3: 65
Enter marks for ID - 26003
Enter mark of Subject 1: 90
Enter mark of Subject 2: 95
Enter mark of Subject 3: 100
Enter marks for ID - 26004
Enter mark of Subject 1: 60
Enter mark of Subject 2: 70
Enter mark of Subject 3: 80

ID: 26001
Total Marks: 240
ID: 26002
Total Marks: 225
ID: 26003
Total Marks: 285
ID: 26004
Total Marks: 210

Merit List:
Rank: 1 | ID: 26003 | Total Marks: 285
Rank: 2 | ID: 26001 | Total Marks: 240
Rank: 3 | ID: 26002 | Total Marks: 225
Rank: 4 | ID: 26004 | Total Marks: 210
```
&emsp;&emsp;Students with equal totals get consecutive ranks, in the order of their IDs (the sort never swaps equal totals).<br>

## How to Compile and Run
```bash
gcc Student-Merit-List.c -o merit_list
./merit_list
```

## Files
- `Student-Merit-List.c`: reads the marks of 4 students, calculates the totals and prints a merit list