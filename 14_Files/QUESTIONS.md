# Unit 14 — Files — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: קבצים](https://teach.tom-cohen.com/courses/c-programming/files/practice)

**Summary:** 20 questions | 0 solved | 20 missing

---

## Basic

### Choose the mode `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u14-01](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-01)

Choose the `fopen` mode for each job: `"r"`, `"w"`, `"a"`, `"rb"` or `"wb"`.

1. Read the settings of a controller when it starts.
2. Add one line to an event log that has been growing for a month.
3. Create today's report, replacing yesterday's file with the same name.
4. Save an array of 1000 structs as they are in memory.
5. Read those structs back.

### Write, write, append `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u14-02](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-02)

What does this program print?

```c
#include <stdio.h>

int main(void) {
    FILE *f = fopen("out.txt", "w");
    if (f == NULL) return 1;
    fprintf(f, "A\n");
    fclose(f);

    f = fopen("out.txt", "w");
    if (f == NULL) return 1;
    fprintf(f, "B\n");
    fclose(f);

    f = fopen("out.txt", "a");
    if (f == NULL) return 1;
    fprintf(f, "C\n");
    fclose(f);

    f = fopen("out.txt", "r");
    if (f == NULL) return 1;
    char line[20];
    while (fgets(line, sizeof line, f) != NULL) printf("%s", line);
    fclose(f);
    return 0;
}
```

> **Hint:**
> What happens to the line `A` when the file is opened with `"w"` again?

### Four faults in a digit counter `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u14-03](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-03)

This program should count the digits in `notes.txt`. It compiles. Find four faults and write the corrected program.

```c
#include <stdio.h>

int main(void) {
    FILE *f = fopen("notes.txt", "r");
    char c;
    int digits = 0;
    while (!feof(f)) {
        c = fgetc(f);
        if (c >= '0' && c <= '9') digits++;
    }
    printf("%d digits\n", digits);
    return 0;
}
```

> **Hint:**
> Check what `fopen` returns, the type of `c`, the loop condition, and the end of the program.

### A letter among the numbers `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u14-04](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-04)

`data.txt` holds the two lines `5 8` and `12 x 3`. What does the program print?

```c
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    FILE *f = fopen("data.txt", "r");
    if (f == NULL) return 1;
    int x, sum = 0, n = 0, r;
    while ((r = fscanf(f, "%d", &x)) == 1) {
        sum += x;
        n++;
    }
    printf("last fscanf returned %d\n", r);
    printf("%d numbers, sum %d\n", n, sum);
    fclose(f);
    return 0;
}
```

> **Hint:**
> `fscanf` returns the number of values it stored. What is that number when it meets `x`?

### Characters, lines and spaces `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u14-05](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-05)

Write a program that prints how many characters, lines and spaces are in `steps.txt`. Count the newline as a character.

### The command that never matches `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u14-06](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-06)

`cmd.txt` holds the single line `stop`. A program read it with `fgets` and compared it with `strcmp(line, "stop")`, and the motor kept running. What do the two `printf` lines show?

```c
#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *f = fopen("cmd.txt", "r");
    if (f == NULL) return 1;
    char line[40];
    fgets(line, sizeof line, f);
    fclose(f);
    printf("length %zu, different from \"stop\": %d\n", strlen(line), strcmp(line, "stop") != 0);
    line[strcspn(line, "\n")] = '\0';
    printf("length %zu, different from \"stop\": %d\n", strlen(line), strcmp(line, "stop") != 0);
    return 0;
}
```

### Follow the position `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u14-07](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-07)

`letters.txt` holds the 10 characters `ABCDEFGHIJ` with no newline. What does the program print?

```c
#include <stdio.h>

int main(void) {
    FILE *f = fopen("letters.txt", "rb");
    if (f == NULL) return 1;
    fseek(f, 3, SEEK_SET);
    printf("%c", fgetc(f));
    printf("%c", fgetc(f));
    printf(" at %ld\n", ftell(f));
    fseek(f, -2, SEEK_END);
    printf("%c", fgetc(f));
    printf(" at %ld\n", ftell(f));
    fseek(f, 0, SEEK_END);
    printf("size %ld\n", ftell(f));
    fclose(f);
    return 0;
}
```

> **Hint:**
> Positions start at 0. Every `fgetc` moves the position by 1.

### Where does the path lead `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u14-20](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-20)

A program runs in the working folder `C:\plant\bench`. For each call, write the full path of the file that is opened and say whether the path is relative or absolute. One of the calls contains a bug. Which one?

1. `fopen("log.txt", "r")`
2. `fopen("data/log.txt", "r")`
3. `fopen("../log.txt", "r")`
4. `fopen("C:\\plant\\log.txt", "r")`
5. `fopen("C:\plant\new.txt", "r")`

> **Hint:**
> `..` is the folder above. Inside a C string, `\n` is one character.

---

## Advanced

### A report from a grades file `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u14-08](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-08)

Each line of `grades.txt` holds a first name and a grade. Write `report.txt` with one line per student (name, grade, `passed` from 55, otherwise `failed`) and a last line with the average and the number who passed.

> **Hint:**
> Two files are open at the same time. Read with `fscanf(in, "%29s %d", ...) == 2`.

### Copy only the alarms `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u14-09](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-09)

`shift.csv` holds a header line and then `minute,value` lines. Write `alarms.csv` with the same header and only the readings above 24.0, and print how many there were.

### Count words `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u14-10](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-10)

Print the number of words in `report.txt`. A word is a run of characters between spaces, tabs and newlines. Two spaces in a row must not count as an extra word.

> **Hint:**
> Keep a flag that says whether the previous character was inside a word.

### Find one setting `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u14-11](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-11)

Write `int getSetting(const char *file, const char *key, char *out, int size)` that finds the line `key=value` in a settings file and copies the value to `out`. Return 1 if the key was found, 0 if not, -1 if the file cannot be opened. Skip lines that start with `#` and lines without `=`.

### The last two ADC samples `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u14-12](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-12)

Write 5 `int` samples to the binary file `adc.dat` with one `fwrite`. Then open it for reading, jump to the last two samples with one `fseek`, and read them with one `fread`.

> **Hint:**
> Count back from the end: `SEEK_END` with a negative offset.

### Change one record in place `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u14-13](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-13)

A stock file holds records of `typedef struct { int id; int count; } Stock;`. Take 20 units off record 1 without rewriting the other records, then print the whole file.

> **Hint:**
> `"r+b"` opens an existing file for reading and writing. After `fread` the position has moved.

### Lab experiment 12, extended `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u14-14](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-14)

Read the whole numbers in `text.txt` without storing them in an array. Print how many there are, the smallest, the largest, the average, and how many are above the average. Handle an empty file.

> **Hint:**
> The average is known only at the end of the file. `rewind(f)` goes back to the start.

### Replace a file with its clean version `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u14-19](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-19)

A sensor writes -999 to `log.txt` when it has no reading. Write a program that removes those lines from the file. C has no function that cuts a line out of a text file, so copy the good values to `clean.tmp`, close both files, delete `log.txt` with `remove` and give the new file its name with `rename`.

> **Hint:**
> `remove` and `rename` return 0 when they succeed. Close the files before you call them.

---

## Challenge

### Based on LeetCode 195: Tenth Line `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u14-15](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-15)

Write `int printLine(const char *name, int k)` that prints line k of a file (the first line is 1). If the file is shorter, print how many lines it has. LeetCode 195 (Easy) asks for line 10 with a shell command; here it is a C function.

### Based on LeetCode 192: Word Frequency `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u14-16](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-16)

Print each different word of `words.txt` with the number of times it appears, most frequent first. LeetCode 192 (Medium) asks for a shell script; here it is a C program with at most 100 different words.

> **Hint:**
> An array of structs, each with a word and a counter. Sort it with `qsort` at the end.

### Based on LeetCode 194: Transpose File `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u14-17](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-17)

A text file is a table: lines are rows, words are columns. Print it with rows and columns exchanged. Up to 10 rows, 10 columns, and 15 characters per word. LeetCode 194 (Medium) asks for a shell script.

> **Hint:**
> `sscanf` with `%n` reports how many characters it used, so the next call can continue from there.

### The last three lines of a log `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u14-18](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-18)

Print the last 3 lines of `events.txt`, like the Linux command `tail -n 3`. The log can be very long: read it once and keep only 3 lines in memory.

> **Hint:**
> Line n goes into slot `n % 3`.
