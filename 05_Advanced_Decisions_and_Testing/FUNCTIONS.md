# 05 — Advanced Decisions and Testing (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_Existing files (`a.c`, `a1.c`, `2.c`) contain `main()` only (or are empty) — no standalone helper functions extracted yet._

---

## Essential Standard C Functions & Reusable Templates

### 1. `assert`
- **Signature:** `void assert(int expression)`
- **Description:** Aborts the program with file/line info if `expression` evaluates to false (`0`), useful for verifying test cases.
- **Parameters:** `expression` — boolean condition expected to be true.
- **Return Value:** None (`void`).
- **Source:** Standard Library (`<assert.h>`)

```c
#include <assert.h>

assert(2 + 2 == 4);
```

### 2. `classify_number`
- **Signature:** `void classify_number(int n)`
- **Description:** Classifies an integer by sign and parity using nested `if / else if / else` (pattern from `a.c`).
- **Parameters:** `n` — integer to classify.
- **Return Value:** None (`void`); prints classification to `stdout`.
- **Source:** Chapter Template

```c
#include <stdio.h>

void classify_number(int n) {
    if (n == 0) {
        printf("zero\n");
    } else if (n > 0) {
        printf("%s\n", (n % 2 == 0) ? "positive, even" : "positive, odd");
    } else {
        printf("%s\n", (n % 2 == 0) ? "negative, even" : "negative, odd");
    }
}
```

### 3. `calculate_op`
- **Signature:** `int calculate_op(double a, char op, double b, double *result)`
- **Description:** Dispatches arithmetic operations using `switch-case` with safe divide-by-zero checking.
- **Parameters:** `a`, `b` — operands; `op` — `'+'`, `'-'`, `'*'`, or `'/'`; `result` — output pointer.
- **Return Value:** `1` on success, `0` on invalid operator or division by zero.
- **Source:** Chapter Template

```c
int calculate_op(double a, char op, double b, double *result) {
    switch (op) {
        case '+': *result = a + b; return 1;
        case '-': *result = a - b; return 1;
        case '*': *result = a * b; return 1;
        case '/':
            if (b == 0.0) {
                return 0;
            }
            *result = a / b;
            return 1;
        default:
            return 0;
    }
}
```

### 4. `validate_range`
- **Signature:** `int validate_range(int value, int low, int high)`
- **Description:** Guard helper for boundary-value testing (rejects values outside `[low, high]`).
- **Parameters:** `value` — value under test; `low` — minimum allowed; `high` — maximum allowed.
- **Return Value:** `1` if valid, `0` if out of bounds.
- **Source:** Chapter Template

```c
int validate_range(int value, int low, int high) {
    if (value < low || value > high) {
        return 0;
    }
    return 1;
}
```
