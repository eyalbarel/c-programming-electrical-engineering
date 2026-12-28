# Unit 07 — Functions — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: פונקציות](https://teach.tom-cohen.com/courses/c-programming/functions/practice)

**Summary:** 39 questions | 39 solved | 0 missing

---

## Prototypes and calls

### 1. Prototype `[basic]`
**Solution:** [q01.c](./q01.c)  
**Source:** [c-7-01](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-01)

In `int limit(int value, int high);` state the function name, the return type, and the parameter types.

### 2. Call result `[basic]`
**Solution:** [q02.c](./q02.c)  
**Source:** [c-7-02](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-02)

Given `int triple(int x) { return x * 3; }`, what is the value of `triple(4)`? Show the value of `x`.

### 3. Argument and parameter `[basic]`
**Solution:** [q03.c](./q03.c)  
**Source:** [c-7-03](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-03)

In the call `square(count)`, identify the argument. In `int square(int value)`, identify the parameter. Answer in one or two sentences.

### 4. void or value `[basic]`
**Solution:** [q04.c](./q04.c)  
**Source:** [c-7-04](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-04)

Choose a return type for a function that only prints a separator line. Give one reason.

---

## Copies and scope

### 5. Pass by value `[basic]`
**Solution:** [q05.c](./q05.c)  
**Source:** [c-7-05](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-05)

Trace this code. What is `a` after the call?

```c
void f(int x)
{
    x = 9;
}
```

```c
int a = 3;
f(a);
```

### 6. Local scope `[basic]`
**Solution:** [q06.c](./q06.c)  
**Source:** [c-7-06](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-06)

A function declares `int error = 0;`. Can `main` use that variable by writing `error`?

---

## Finding faults

### 7. Conflicting declaration `[basic]`
**Solution:** [q07.c](./q07.c)  
**Source:** [c-7-07](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-07)

Find the fault: the prototype is `int average(int, int);` and the definition is `double average(int a, int b)`. Write the corrected code and name the original fault.

### 8. Lost fraction `[basic]`
**Solution:** [q08.c](./q08.c)  
**Source:** [c-7-08](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-08)

Why does `return (a + b) / 2;` fail for 7 and 8 in a function that returns `double`? Repair it.

---

## Contracts, tests and names

### 9. Function contract `[basic]`
**Solution:** [q09.c](./q09.c)  
**Source:** [c-7-09](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-09)

Write a contract for `is_valid_adc`: the input range is 0 through 1023 inclusive; the output is 1 when valid and 0 otherwise.

### 10. Boundary set `[basic]`
**Solution:** [q10.c](./q10.c)  
**Source:** [c-7-10](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-10)

Choose the smallest useful set of tests for a function that accepts 10 through 20 inclusive. List the inputs and what each one checks.

### 11. Clear name `[basic]`
**Solution:** [q11.c](./q11.c)  
**Source:** [c-7-11](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-11)

Which name best states a returned result: `check`, `thing`, or `is_temperature_safe`?

---

## Returns and program order

### 12. Early return `[basic]`
**Solution:** [q12.c](./q12.c)  
**Source:** [c-7-12](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-12)

What does this function return for -8, 0 and 5?

```c
int sign(int x)
{
    if (x < 0) {
        return -1;
    }
    if (x > 0) {
        return 1;
    }
    return 0;
}
```

### 13. Caller responsibility `[basic]`
**Solution:** [q13.c](./q13.c)  
**Source:** [c-7-13](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-13)

Explain the difference between `value = clamp(value, 0, 100);` and `clamp(value, 0, 100);`.

### 14. Program order `[basic]`
**Solution:** [q14.c](./q14.c)  
**Source:** [c-7-14](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-14)

Place these in a valid common order: function definition, include directive, prototype, `main`.

---

## Functions with one value

### 15. Absolute value `[advanced]`
**Solution:** [q15.c](./q15.c)  
**Source:** [c-7-15](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-15)

Read one `int` and print its absolute value using `int absolute_value(int x)`. Do not use a library function.

Input: one integer. Output: its absolute value.

### 16. Minimum of three `[advanced]`
**Solution:** [q16.c](./q16.c)  
**Source:** [c-7-16](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-16)

Read three `int` values and print the smallest using `int min3(int a, int b, int c)`.

### 17. Even test `[advanced]`
**Solution:** [q17.c](./q17.c)  
**Source:** [c-7-17](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-17)

Read one `int`. Use `int is_even(int x)` and print `EVEN` or `ODD`.

### 18. Clamp `[advanced]`
**Solution:** [q18.c](./q18.c)  
**Source:** [c-7-18](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-18)

Read `value`, `low` and `high`. If `low` is greater than `high`, print `INVALID`; otherwise print `clamp(value, low, high)`.

Output: `INVALID` if `low > high`; otherwise the value moved inside the range.

### 19. Temperature conversion `[advanced]`
**Solution:** [q19.c](./q19.c)  
**Source:** [c-7-19](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-19)

Read a temperature in Celsius as a `double`. Print it in Fahrenheit with exactly one decimal, using a function that returns the value.

---

## Functions with loops

### 20. Digit count `[advanced]`
**Solution:** [q20.c](./q20.c)  
**Source:** [c-7-20](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-20)

Read a nonnegative `int` and print its number of decimal digits using `int digit_count(int n)`. Zero has one digit.

### 21. Digit sum `[advanced]`
**Solution:** [q21.c](./q21.c)  
**Source:** [c-7-21](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-21)

Read a nonnegative `int` and print the sum of its digits using `int digit_sum(int n)`.

### 22. Prime classifier `[advanced]`
**Solution:** [q22.c](./q22.c)  
**Source:** [c-7-22](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-22)

Read an `int` and print `PRIME` or `NOT PRIME` using `int is_prime(int n)`.

### 23. Greatest common divisor `[advanced]`
**Solution:** [q23.c](./q23.c)  
**Source:** [c-7-23](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-23)

Read two positive `int` values and print their greatest common divisor, using Euclid's algorithm in a function.

### 24. Integer power `[advanced]`
**Solution:** [q24.c](./q24.c)  
**Source:** [c-7-24](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-24)

Read a base and an exponent from 0 through 12. Print the base raised to the exponent, using a loop inside `int power_int(int base, int exponent)`.

---

## Engineering functions

### 25. Voltage validity `[advanced]`
**Solution:** [q25.c](./q25.c)  
**Source:** [c-7-25](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-25)

Read millivolts and print `VALID` for 12000 through 14500 inclusive, otherwise `INVALID`. Put the rule in a function.

### 26. Charge current `[advanced]`
**Solution:** [q26.c](./q26.c)  
**Source:** [c-7-26](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-26)

Write `charge_current_ma`: 2000 below 13500 mV, 1000 from 13500 through 14500, and 0 above 14500. Reject negative input.

### 27. Triangle classifier `[challenge]`
**Solution:** [q27.c](./q27.c)  
**Source:** [c-7-27](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-27)

Read three positive side lengths. Use functions to check that they form a triangle, and print `EQUILATERAL`, `ISOSCELES`, `SCALENE` or `INVALID`.

### 28. Sensor calibration `[challenge]`
**Solution:** [q28.c](./q28.c)  
**Source:** [c-7-28](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-28)

Read `raw`, `offset`, `numerator` and `denominator`. Print `(raw + offset) * numerator / denominator` with two decimals, using a function. A denominator of zero prints `INVALID`.

### 29. Menu calculator `[challenge]`
**Solution:** [q29.c](./q29.c)  
**Source:** [c-7-29](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-29)

Read a `double`, an operator (`+`, `-`, `*` or `/`) and a second `double`. Use one function per operation and print the result with two decimals. Division by zero, or an unknown operator, prints `INVALID`.

### 30. Charging station controller `[challenge]`
**Solution:** [q30.c](./q30.c)  
**Source:** [c-7-30](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-30)

Read `voltage_mV` and `temperature_c`. Print `SAFE <current>` when the voltage is 12000 to 14500 inclusive and the temperature is at most 45; otherwise print `STOP 0`. Use `is_voltage_safe` and `charge_current_ma` (question 26).

---

## Call stack, storage classes and testing (questions 31 to 39)

### 31. twice and the copy `[basic]`
**Solution:** [q31.c](./q31.c)  
**Source:** [c-7-31](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-31)

```c
int twice(int value)
{
    value = value * 2;
    return value;
}
```

`main` runs `int x = 5;` and then `int y = twice(x);`. What are `x` and `y` after the call? Write the prototype of `twice`.

### 32. Which call runs first `[basic]`
**Solution:** [q32.c](./q32.c)  
**Source:** [c-7-32](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-32)

Without running it, write the output of this program. How many frames are on the call stack at the moment `offset` prints?

```c
#include <stdio.h>

int scale(int raw);
int offset(int value);

int main(void)
{
    printf("main starts\n");
    int result = offset(scale(40));
    printf("main: %d\n", result);
    return 0;
}

int scale(int raw)
{
    printf("scale(%d)\n", raw);
    return raw * 3;
}

int offset(int value)
{
    printf("offset(%d)\n", value);
    return value - 20;
}
```

### 33. A static counter `[advanced]`
**Solution:** [q33.c](./q33.c)  
**Source:** [c-7-33](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-33)

Write the output, and explain why `step` does not grow.

```c
#include <stdio.h>

int next_id(void);

int main(void)
{
    for (int i = 0; i < 3; i++) {
        int a = next_id();
        printf("%d ", a);
    }
    printf("\n");
    return 0;
}

int next_id(void)
{
    static int id = 100;
    int step = 5;

    id = id + step;
    step = step + 1;
    return id;
}
```

### 34. A global and a local with the same name `[advanced]`
**Solution:** [q34.c](./q34.c)  
**Source:** [c-7-34](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-34)

What does this program print? Which `limit` does each `printf` use?

```c
#include <stdio.h>

int limit = 50;

void show(void);

int main(void)
{
    int limit = 80;

    printf("main: %d\n", limit);
    show();
    return 0;
}

void show(void)
{
    printf("show: %d\n", limit);
}
```

### 35. Fan controller from two functions `[advanced]`
**Solution:** [q35.c](./q35.c)  
**Source:** [c-7-35](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-35)

A cooling fan has three levels. Write `int fan_level(int temperature_c)`: 0 below 30 °C, 1 from 30 to 39 °C, 2 from 40 °C up. Write `void print_level(int level)`, which prints `OFF`, `LOW` or `HIGH`. `main` reads temperatures until a negative value and prints the level of each one.

Input: `25 30 39 40 -1`

### 36. Test a function an AI assistant drafted `[advanced]`
**Solution:** [q36.c](./q36.c)  
**Source:** [c-7-36](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-36)

You asked an AI assistant for a function that returns 1 when `v` is between `low` and `high`, both included. It returned:

```c
int in_range(int v, int low, int high)
{
    return v > low && v < high;
}
```

Choose boundary tests for the range 10 to 20, write a program that runs them, find the failing tests, and repair the function.

### 37. Debounce a push button `[challenge]`
**Solution:** [q37.c](./q37.c)  
**Source:** [c-7-37](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-37)

A mechanical button bounces: for a few milliseconds the input jumps between 0 and 1. Firmware accepts a press only after the raw input has been 1 for 3 samples in a row.

Write `int debounced(int raw)`, called once per sample. It returns 1 when the last 3 samples (including this one) were all 1, otherwise 0. Use a `static` local to remember the run of 1s. `main` reads `n`, then `n` samples, and prints the result of each call with no spaces.

Input: `10  1 1 0 1 1 1 1 0 1 1`

### 38. Which file defines the variable `[basic]`
**Solution:** [q38.c](./q38.c)  
**Source:** [c-7-38](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-38)

A project has two files, `main.c` and `sensor.c`. Both use one global variable, `int errors`.

1. A student writes `int errors = 0;` in both files. What does the linker report?
2. Write the line for `sensor.c`, which creates the variable, and the line for `main.c`, which only uses it.
3. The line `extern int errors;` is present in `main.c`, but `sensor.c` was not added to the project. What happens at compile time and at link time?

> **Hint:**
> One line may create the variable. All the others only declare it.

### 39. A water tank in its own file `[challenge]`
**Solution:** [q39.c](./q39.c)  
**Source:** [c-7-39](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-39)

Split a small program into three files. `tank.h` declares the tank, `tank.c` keeps the amount of water and the function `add_water`, and `main.c` uses them. The tank holds 200 litres. `add_water(amount)` adds what fits and returns how much was really added. Add 150 litres and then 80, and print both results and the final amount.

> **Hint:**
> The 200 belongs in the header as a `#define`, so both `.c` files use the same number.

---

## Unmatched Local `.c` Files in This Folder

- [1.c](./1.c) — Empty placeholder file (0 bytes).
