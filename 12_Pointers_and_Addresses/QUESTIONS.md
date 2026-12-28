# Unit 12 — Pointers and Addresses — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: מצביעים](https://teach.tom-cohen.com/courses/c-programming/pointers/practice)

**Summary:** 23 questions | 0 solved | 23 missing

---

## Basic

### Change a variable through a pointer `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u12-01](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-01)

What does this program print?

```c
#include <stdio.h>

int main(void) {
    int a = 5;
    int *p = &a;
    *p += 3;
    printf("a = %d, *p = %d\n", a, *p);
    printf("same address: %d\n", p == &a);
    return 0;
}
```

### The pointer moves `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u12-02](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-02)

Trace `x`, `y` and `p` line by line. What is printed?

```c
#include <stdio.h>

int main(void) {
    int x = 10, y = 20;
    int *p = &x;
    *p = y;
    p = &y;
    *p = 5;
    printf("x = %d, y = %d\n", x, y);
    return 0;
}
```

### Name the type `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u12-03](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-03)

After `int v = 7; int *p = &v;`, give the type and the value (or meaning) of each expression: `v`, `&v`, `p`, `*p`, `&p`.

### A swap that does nothing `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u12-04](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-04)

A student wrote `swapWrong` for experiment 13. It compiles but `x` and `y` do not change. Explain why and fix it.

```c
#include <stdio.h>

/* The student's version: swaps the two pointers, which are copies. */
void swapWrong(int *a, int *b) {
    int *t = a;
    a = b;
    b = t;
}

/* Fixed: swaps the values at the two addresses. */
void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

int main(void) {
    int x = 1, y = 2;
    swapWrong(&x, &y);
    printf("swapWrong: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("swap:      x = %d, y = %d\n", x, y);
    return 0;
}
```

### sizeof of variables and pointers `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u12-05](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-05)

Predict the five numbers on a 64-bit PC.

```c
#include <stdio.h>

int main(void) {
    char c = 'A';
    double d = 2.5;
    int arr[8] = {0};
    int *p = arr;
    printf("%zu %zu %zu %zu %zu\n", sizeof(c), sizeof(d), sizeof(arr), sizeof(p), sizeof(*p));
    return 0;
}
```

### Pointer arithmetic `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u12-06](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-06)

What does this program print?

```c
#include <stdio.h>

int main(void) {
    int a[5] = {10, 20, 30, 40, 50};
    int *p = a + 1;
    printf("%d %d %d %d\n", *p, *(p + 2), p[1], *p + 2);
    return 0;
}
```

### The missing & `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u12-07](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-07)

This line crashes the program or reads nothing: `scanf("%d", n);`. Explain why, and write the fixed program.

### A pointer to a pointer `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u12-20](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-20)

Trace `a`, `b` and `p`. What is printed?

```c
#include <stdio.h>

int main(void) {
    int a = 4;
    int b = 9;
    int *p = &a;
    int **pp = &p;

    **pp = 6;
    *pp = &b;
    *p += 1;
    printf("%d %d %d\n", a, b, **pp);
    return 0;
}
```

---

## Advanced

### Minutes and seconds `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u12-08](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-08)

A test timer counts seconds. Write `void minutesSeconds(int total, int *min, int *sec)` that splits a time into minutes and seconds through two output parameters. Test 754, 59 and 0.

### Sum with a pointer only `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u12-09](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-09)

Write `int sumArray(const int *a, int n)` without using `[ ]`. Test it on a whole array, on part of it (`r + 2`), and with n = 0.

### Reverse with two pointers `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u12-10](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-10)

Write `void reverseArray(int *a, int n)` that uses two pointers, one from each end. Test an odd and an even length.

### Your own strchr `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u12-11](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-11)

A data logger writes lines such as `12:05,23.4`. Write `char *findChar(char *s, char c)` that returns the address of the first `c` in `s`, or `NULL`. Use it to print the index of the comma and the text after it.

### Readings above the average `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u12-12](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-12)

Read n, then n readings (real numbers). Allocate the array with `malloc`, print the average with two decimals and the readings above it, and free the memory.

### A function that returns a new array `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u12-13](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-13)

Write `int *copyArray(const int *a, int n)` that returns a copy of the array in new memory. Show that changing the copy does not change the original.

### qsort in descending order `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u12-14](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-14)

Sort the temperatures `21.5 19.0 25.25 19.0 30.0` from highest to lowest with `qsort`. Write the compare function for `double`.

### Sum the command-line numbers `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u12-15](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-15)

Write a program that adds all the integers given after its name, for example `prog 10 20 5`. With no numbers it prints a usage line.

### A calculator from a table of functions `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u12-21](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-21)

Write `add`, `sub` and `mul` for two `double` values. Put them in an array of function pointers and print the three results for 12 and 5 with one loop and one `printf`.

> **Hint:**
> `double (*ops[])(double, double)` is an array of pointers to such functions.

### An array that grows `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u12-22](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-22)

Read integers until the input ends, without asking how many there are. Store them in a block that starts empty, gets room for 2 values and then doubles each time it is full. Do the growing in a function `append` that returns 0 when there is no memory. Print the values from last to first, then the count and the capacity.

> **Hint:**
> `append` must change the pointer `data` of `main`, so it needs the address of that pointer: `int **data`. `realloc(NULL, n)` works like `malloc(n)`.

### A matrix whose size is known at run time `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u12-23](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-23)

Reserve a matrix of `rows` × `cols` integers with `malloc` and `calloc`, all zeros. Put 10, 20 and 30 on the main diagonal, print the matrix and release all the memory. Test with 3 rows and 4 columns. How many blocks are reserved, and in which order are they freed?

> **Hint:**
> Reserve an array of row addresses first, then one block for each row.

---

## Challenge

### Remove the error codes `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u12-16](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-16)

Based on LeetCode 27, Remove Element (Easy). A sensor buffer marks failed readings with -1. Remove every -1 in place, keep the order of the others, and return the new length.

### Move the zeros to the end `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u12-17](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-17)

Based on LeetCode 283, Move Zeroes (Easy). Move every 0 to the end of the array in place, keeping the order of the other values.

### Two loads that add up to a target `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u12-18](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-18)

Based on LeetCode 167, Two Sum II - Input Array Is Sorted (Medium). A sorted array holds load values. Find two that add up to the target and give their 1-based positions through two output parameters; return 0 if there are none.

### Sorted squares of the errors `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u12-19](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-19)

Based on LeetCode 977, Squares of a Sorted Array (Easy). A sorted array holds measurement errors, some negative. Return a new array (from `malloc`) with their squares in ascending order, in O(n).
