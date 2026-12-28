# 16 — AI Coding Assistant (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_No custom helper functions extracted from `.c`/`.h` files in this folder yet._

---

## Essential Verification, Defensive & Debugging Helpers

### 1. `test_case`
- **Signature:** `int test_case(const char *name, int actual, int expected)`
- **Description:** Lightweight helper to verify AI-generated or refactored C functions against expected outputs.
- **Parameters:** `name` — test label; `actual` — value returned by function; `expected` — expected result.
- **Return Value:** `1` if passed, `0` if failed.
- **Source:** Chapter Template

```c
#include <stdio.h>

int test_case(const char *name, int actual, int expected) {
    if (actual == expected) {
        printf("[PASS] %s\n", name);
        return 1;
    }
    printf("[FAIL] %s: expected %d, got %d\n", name, expected, actual);
    return 0;
}
```

### 2. `safe_divide`
- **Signature:** `int safe_divide(double a, double b, double *result)`
- **Description:** Defensive division pattern returning a status code and avoiding undefined behavior on zero divisor or `NULL`.
- **Parameters:** `a` — numerator; `b` — denominator; `result` — output pointer.
- **Return Value:** `1` on success, `0` if `b == 0.0` or `result == NULL`.
- **Source:** Chapter Template

```c
#include <stddef.h>

int safe_divide(double a, double b, double *result) {
    if (result == NULL || b == 0.0) {
        return 0;
    }
    *result = a / b;
    return 1;
}
```

### 3. `debug_print_array`
- **Signature:** `void debug_print_array(const char *label, const int arr[], int n)`
- **Description:** Prints a labeled array snapshot to inspect intermediate state while debugging or reviewing code.
- **Parameters:** `label` — descriptive prefix; `arr` — integer array; `n` — length.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
#include <stdio.h>

void debug_print_array(const char *label, const int arr[], int n) {
    printf("%s: [", label);
    for (int i = 0; i < n; i++) {
        printf("%d%s", arr[i], (i + 1 < n) ? ", " : "");
    }
    printf("]\n");
}
```
