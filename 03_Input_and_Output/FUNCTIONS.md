# 03 — Input and Output (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_Existing files (`a1.c`, `b7.c`, `c15.c`, `d18.c`, `e24.c`–`e26.c`, `temprature.c`) contain `main()` only — no standalone helper functions extracted yet._

---

## Essential Standard C Functions & Reusable Templates

### 1. `scanf`
- **Signature:** `int scanf(const char *format, ...)`
- **Description:** Reads formatted input from standard input (`stdin`) into variable addresses.
- **Parameters:** `format` — format string (use `" %c"` with a leading space to skip whitespace before a `char`); `...` — pointers to destination variables.
- **Return Value:** Number of successfully assigned input items, or `EOF` on failure.
- **Source:** Standard Library (`<stdio.h>`)

```c
#include <stdio.h>

int count = 0;
double temp = 0.0;
char grade = '\0';

scanf("%d %lf", &count, &temp);
scanf(" %c", &grade); // leading space skips leftover '\n'
```

### 2. `scanf_s`
- **Signature:** `int scanf_s(const char *format, ...)`
- **Description:** Bounds-checked variant of `scanf` used on Windows/MSVC; requires buffer size after `%c` and `%s`.
- **Parameters:** `format` — format string; `...` — destination pointers (plus `unsigned` buffer size for `%c`/`%s`).
- **Return Value:** Number of fields successfully converted and assigned, or `EOF`.
- **Source:** Standard Library (`<stdio.h>`, Windows/Annex K)

```c
#include <stdio.h>

int num = 0;
char ch = '\0';

scanf_s("%d", &num);
scanf_s(" %c", &ch, 1); // buffer size 1 required for %c
```

### 3. `getchar`
- **Signature:** `int getchar(void)`
- **Description:** Reads the next single character from standard input (`stdin`).
- **Parameters:** None (`void`).
- **Return Value:** Character read (as `unsigned char` cast to `int`), or `EOF` on end-of-file/error.
- **Source:** Standard Library (`<stdio.h>`)

```c
#include <stdio.h>

int ch = getchar();
```

### 4. `clear_input_buffer`
- **Signature:** `void clear_input_buffer(void)`
- **Description:** Discards remaining characters on the current `stdin` line up to `\n` or `EOF`.
- **Parameters:** None (`void`).
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
#include <stdio.h>

void clear_input_buffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        /* discard */
    }
}
```

### 5. `printf` Format Specifiers Reference
- **Signature:** `int printf(const char *format, ...)`
- **Description:** Quick reference for the most common `printf` / `scanf` conversion specifiers.
- **Parameters:** `format` — text with placeholders; `...` — matching arguments.
- **Return Value:** Number of characters written.
- **Source:** Standard Library (`<stdio.h>`)

```c
/* Common specifiers:
 * %d   - signed int          %u   - unsigned int
 * %ld  - long                %zu  - size_t
 * %f   - float/double (printf); float (scanf)
 * %lf  - double (scanf)      %.2f - 2 decimal places
 * %c   - single char         %s   - string (char *)
 * %x   - hex (lowercase)     %%   - literal '%' sign
 */
```
