# Unit 16 — AI Coding Assistant — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: עוזרי AI ובדיקת קוד](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice)

**Summary:** 18 questions | 0 solved | 18 missing

---

## Basic

### What is missing from the request `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u16-01](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-01)

A technician asks an assistant: "Write a C function that finds the minimum temperature in an array." List five facts the function needs that this request does not give.

> **Hint:**
> Think about types, the length, an empty array and special values.

### Specification for a motor limit `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u16-02](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-02)

A motor command must stay between 0 and 100. Write a specification for a function `clamp` with these parts: purpose, prototype, limits, special cases, and five examples with expected results. Then write the function and test it.

### The door that is always open `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u16-03](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-03)

The compiler gives one warning for this program. Which line is it, what does the program print, and what is the fix?

```c
#include <stdio.h>

int main(void) {
    int door = 0;    /* 0 = closed, 1 = open */
    if (door = 1) {
        printf("door open, motor stopped\n");
    } else {
        printf("door closed, motor may run\n");
    }
    return 0;
}
```

### Two values, one address `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u16-04](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-04)

The user types `3 21.5`. Find the mistake and write the complete corrected program, including a check that both values were read.

```c
#include <stdio.h>

int main(void) {
    int id = 0;
    double temp = 0;
    scanf("%d %lf", &id, temp);
    printf("sensor %d: %.1f\n", id, temp);
    return 0;
}
```

### Boiling water at 0 degrees `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u16-05](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-05)

An assistant is asked for a function that converts Fahrenheit to Celsius. The test shows that 212 F gives 0.0 C. Explain the result and correct the program.

```c
#include <stdio.h>

double toCelsius(double f) {
    return 5 / 9 * (f - 32);
}

int main(void) {
    printf("212 F = %.1f C\n", toCelsius(212));
    printf(" 32 F = %.1f C\n", toCelsius(32));
    return 0;
}
```

> **Hint:**
> Calculate `5 / 9` the way C does.

### Which check finds it `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u16-06](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-06)

For each mistake, name the check that is most likely to find it first: compiler warnings, a test table, or a sanitizer.

1. `if (mode = 2)`
2. A loop reads `a[n]`, just outside the array, and the result is still correct.
3. `average = sum / count` with two `int` variables.
4. The function should return `'?'` for a grade of 101 and returns `'A'`.
5. `scanf("%d", n)`

---

## Advanced

### Design a table for a grade function `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u16-07](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-07)

The specification says: 90 to 100 is `'A'`, 55 to 89 is `'P'`, 0 to 54 is `'F'`, anything else is `'?'`. Choose eight test inputs, then find the mistakes in this function.

```c
char grade(int g) {
    if (g > 90) return 'A';
    if (g >= 55) return 'P';
    return 'F';
}
```

> **Hint:**
> Each range has two edges. Test on both sides of every edge.

### A sum that is right today `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u16-08](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-08)

This program printed `sum = 20` on our PC, and $4 + 7 + 9 = 20$. Why must it still be fixed?

```c
#include <stdio.h>

int main(void) {
    int parts[] = {4, 7, 9};
    int sum;
    for (int i = 0; i < 3; i++) {
        sum += parts[i];
    }
    printf("sum = %d\n", sum);
    return 0;
}
```

### One byte too few `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u16-09](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-09)

`copyName` returns a copy of a string. It prints `pump-2` correctly. The sanitizer reports `heap-buffer-overflow`, `WRITE of size 7`, just after a `6-byte region`. Explain the numbers 6 and 7 and fix the program.

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *copyName(const char *s) {
    char *p = malloc(strlen(s));
    strcpy(p, s);
    return p;
}

int main(void) {
    char *n = copyName("pump-2");
    printf("%s\n", n);
    free(n);
    return 0;
}
```

### A loop that cannot end `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u16-10](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-10)

The program should print an array backwards. The compiler says: `comparison of unsigned expression in '>= 0' is always true`. Explain the message and fix the program.

```c
#include <stdio.h>

int main(void) {
    int a[] = {10, 20, 30};
    for (unsigned i = 2; i >= 0; i--) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
```

### A string that is gone `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u16-11](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-11)

An assistant wrote `label` to build a sensor name. The compiler warns: `function returns address of local variable`. Explain, and correct the design.

```c
#include <stdio.h>

char *label(int id) {
    char text[20];
    snprintf(text, sizeof text, "sensor-%d", id);
    return text;
}

int main(void) {
    char *s = label(7);
    printf("%s\n", s);
    return 0;
}
```

> **Hint:**
> Who should own the array: `label` or `main`?

### The middle of two large numbers `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u16-12](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-12)

A binary search uses `middle`. It works for small values. For 2000000000 and 2100000000 it prints -97483648. Explain the result and fix the function without a larger type.

```c
#include <stdio.h>

int middle(int lo, int hi) {
    return (lo + hi) / 2;
}

int main(void) {
    printf("%d\n", middle(10, 20));
    printf("%d\n", middle(2000000000, 2100000000));
    return 0;
}
```

### The command that is never recognised `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u16-13](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-13)

The user types `start` and presses Enter. The program prints `unknown command`. Find the reason and fix it.

```c
#include <stdio.h>
#include <string.h>

int main(void) {
    char cmd[20];
    if (fgets(cmd, sizeof cmd, stdin) == NULL) {
        return 1;
    }
    if (strcmp(cmd, "start") == 0) {
        printf("motor on\n");
    } else {
        printf("unknown command\n");
    }
    return 0;
}
```

> **Hint:**
> Print the string between two brackets: `printf("[%s]\n", cmd);`

### Correct result, lost memory `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u16-14](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-14)

`sumFirst(100)` returns 5050, which is correct. The sanitizer on Linux reports `400 byte(s) leaked in 1 allocation(s)`. Explain the 400 and correct the program. Then say whether the function needs `malloc` at all.

```c
#include <stdio.h>
#include <stdlib.h>

int sumFirst(int n) {
    int *a = malloc(n * sizeof *a);
    if (a == NULL) {
        return -1;
    }
    int sum = 0;
    for (int i = 0; i < n; i++) {
        a[i] = i + 1;
        sum += a[i];
    }
    return sum;
}

int main(void) {
    printf("%d\n", sumFirst(100));
    return 0;
}
```

---

## Challenge

### A function that exists on one computer only `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u16-15](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-15)

This program was suggested for "reverse a string in C". It worked on Windows and printed `CBA`. On Linux the build failed with `undefined reference to 'strrev'`. Explain why, and write a standard C function `reverse` with a test for lengths 0, 1, 3 and 4.

```c
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[] = "ABC";
    strrev(s);
    printf("%s\n", s);
    return 0;
}
```

### Three mistakes in one program `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u16-16](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-16)

`shift.txt` holds up to 10 readings. The program should print their average with two decimals. For a file with `21 22 24 26` it prints 23.00, and the correct average is 23.25. Find that mistake and at least two more, and write the complete corrected program.

```c
#include <stdio.h>

int main(void) {
    int n;
    int a[10];
    FILE *f = fopen("shift.txt", "r");
    for (n = 0; n <= 10 && fscanf(f, "%d", &a[n]) == 1; n++) {
    }
    fclose(f);
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    printf("average %.2f\n", (double)(sum / n));
    return 0;
}
```

> **Hint:**
> Try a missing file, an empty file, and a file with 12 numbers.

### The second largest value `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u16-17](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-17)

For the arrays `{3, 8, 5}`, `{8, 3, 5}` and `{8, 8, 5}` this function should return 5 each time. It prints `5 8 8`. Find the cause, write a specification that also covers `{8, 8, 8}`, and write a correct function.

```c
#include <stdio.h>

int secondLargest(const int a[], int n) {
    int max = a[0], second = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) {
            second = max;
            max = a[i];
        } else if (a[i] > second) {
            second = a[i];
        }
    }
    return second;
}

int main(void) {
    int a[] = {3, 8, 5}, b[] = {8, 3, 5}, c[] = {8, 8, 5};
    printf("%d %d %d\n", secondLargest(a, 3), secondLargest(b, 3), secondLargest(c, 3));
    return 0;
}
```

> **Hint:**
> What is `second` when the largest value comes first?

### Compare with a function you trust `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u16-18](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-18)

You receive a new sorting function. Write a program that creates 1000 random lists of 0 to 8 values, sorts each one with the new function and with `qsort`, and counts the lists where the results differ. Use it on this function:

```c
void sortNew(int a[], int n) {
    for (int pass = 0; pass < n - 2; pass++) {
        for (int i = 0; i < n - 1 - pass; i++) {
            if (a[i] > a[i + 1]) {
                int t = a[i];
                a[i] = a[i + 1];
                a[i + 1] = t;
            }
        }
    }
}
```
