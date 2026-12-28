# 02 — Variables and Arithmetic (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_Existing files (`Part A1.c`–`Part C23.c`) contain `main()` only — no standalone helper functions extracted yet._

---

## Essential Standard C Functions & Reusable Templates

### 1. `pow`
- **Signature:** `double pow(double base, double exp)`
- **Description:** Computes `base` raised to the power `exp`.
- **Parameters:** `base` — base value; `exp` — exponent.
- **Return Value:** Result as `double`.
- **Source:** Standard Library (`<math.h>`)

```c
#include <math.h>

double squared = pow(3.0, 2.0); // 9.0
```

### 2. `sqrt`
- **Signature:** `double sqrt(double x)`
- **Description:** Computes the non-negative square root of `x`.
- **Parameters:** `x` — non-negative floating-point value.
- **Return Value:** Square root of `x` as `double`.
- **Source:** Standard Library (`<math.h>`)

```c
#include <math.h>

double root = sqrt(25.0); // 5.0
```

### 3. `abs` / `fabs`
- **Signature:** `int abs(int x)` / `double fabs(double x)`
- **Description:** Returns the absolute value of an integer (`abs`) or floating-point number (`fabs`).
- **Parameters:** `x` — signed numeric value.
- **Return Value:** Non-negative magnitude of `x`.
- **Source:** Standard Library (`<stdlib.h>` / `<math.h>`)

```c
#include <stdlib.h>
#include <math.h>

int a = abs(-12);       // 12
double b = fabs(-3.5);  // 3.5
```

### 4. `round` / `floor` / `ceil`
- **Signature:** `double round(double x)` / `double floor(double x)` / `double ceil(double x)`
- **Description:** Rounds `x` to the nearest integer, downward, or upward, respectively.
- **Parameters:** `x` — floating-point number.
- **Return Value:** Rounded value as `double`.
- **Source:** Standard Library (`<math.h>`)

```c
#include <math.h>

double r = round(2.6); // 3.0
double f = floor(2.6); // 2.0
double c = ceil(2.1);  // 3.0
```

### 5. `split_3_digits`
- **Signature:** `void split_3_digits(unsigned int n, unsigned int *h, unsigned int *t, unsigned int *u)`
- **Description:** Splits a 3-digit integer into hundreds, tens, and units digits (pattern from `Part B14.c`–`Part B16.c`).
- **Parameters:** `n` — 3-digit number; `h`, `t`, `u` — output pointers for hundreds, tens, and units.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
void split_3_digits(unsigned int n, unsigned int *h, unsigned int *t, unsigned int *u) {
    *h = n / 100;
    *t = (n % 100) / 10;
    *u = n % 10;
}
```

### 6. `seconds_to_hms`
- **Signature:** `void seconds_to_hms(int total_sec, int *h, int *m, int *s)`
- **Description:** Converts total seconds into hours, minutes, and remaining seconds (pattern from `Part B12.c`).
- **Parameters:** `total_sec` — total elapsed seconds; `h`, `m`, `s` — output pointers for hours, minutes, seconds.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
void seconds_to_hms(int total_sec, int *h, int *m, int *s) {
    *h = total_sec / 3600;
    *m = (total_sec % 3600) / 60;
    *s = total_sec % 60;
}
```
