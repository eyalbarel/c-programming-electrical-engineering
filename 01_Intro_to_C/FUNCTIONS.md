# 01 — Intro to C (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_No custom helper functions extracted from `.c`/`.h` files in this folder yet._

---

## Essential Standard C Functions & Templates

### 1. `printf`
- **Signature:** `int printf(const char *format, ...)`
- **Description:** Prints formatted text and variable values to standard output (`stdout`).
- **Parameters:** `format` — format string with optional specifiers (`%d`, `%.2f`, `%c`, `%s`); `...` — matching values.
- **Return Value:** Number of characters printed (negative on error).
- **Source:** Standard Library (`<stdio.h>`)

```c
#include <stdio.h>

int age = 20;
double voltage = 5.0;
printf("Age: %d, Voltage: %.2f V\n", age, voltage);
```

### 2. `puts`
- **Signature:** `int puts(const char *str)`
- **Description:** Prints a string followed automatically by a newline (`\n`).
- **Parameters:** `str` — null-terminated string to print.
- **Return Value:** Non-negative value on success, `EOF` on error.
- **Source:** Standard Library (`<stdio.h>`)

```c
#include <stdio.h>

puts("Hello, World!");
```

### 3. `putchar`
- **Signature:** `int putchar(int ch)`
- **Description:** Writes a single character to standard output (`stdout`).
- **Parameters:** `ch` — character to print (passed as `int`).
- **Return Value:** Character written on success, `EOF` on error.
- **Source:** Standard Library (`<stdio.h>`)

```c
#include <stdio.h>

putchar('A');
putchar('\n');
```

### 4. `sizeof`
- **Signature:** `size_t sizeof(type_or_expression)`
- **Description:** Compile-time operator returning the size in bytes of a data type or variable.
- **Parameters:** A type in parentheses (e.g., `sizeof(int)`) or a variable/expression.
- **Return Value:** Size in bytes (`size_t`, print with `%zu`).
- **Source:** C Built-in Operator

```c
#include <stdio.h>

printf("int: %zu bytes, double: %zu bytes, char: %zu byte\n",
       sizeof(int), sizeof(double), sizeof(char));
```
