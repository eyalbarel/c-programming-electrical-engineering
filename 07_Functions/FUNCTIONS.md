# 07 — Functions (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_Existing file (`1.c`) is currently empty — no custom helper functions extracted yet._

---

## Essential Function Design & Reusable Templates

### 1. `swap_ints`
- **Signature:** `void swap_ints(int *a, int *b)`
- **Description:** Swaps the values of two integers in place by passing their addresses.
- **Parameters:** `a`, `b` — pointers to the two `int` variables to swap.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
void swap_ints(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
```

### 2. `is_prime`
- **Signature:** `int is_prime(int n)`
- **Description:** Tests whether an integer `n` is a prime number.
- **Parameters:** `n` — integer to test.
- **Return Value:** `1` if `n` is prime, `0` otherwise.
- **Source:** Chapter Template

```c
int is_prime(int n) {
    if (n < 2) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
```

### 3. `gcd`
- **Signature:** `int gcd(int a, int b)`
- **Description:** Computes the greatest common divisor of two integers using Euclid's algorithm.
- **Parameters:** `a`, `b` — integers.
- **Return Value:** Non-negative GCD of `a` and `b`.
- **Source:** Chapter Template

```c
int gcd(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}
```

### 4. `power_int`
- **Signature:** `int power_int(int base, int exp)`
- **Description:** Computes integer exponentiation (`base^exp`) for non-negative `exp`.
- **Parameters:** `base` — integer base; `exp` — non-negative exponent.
- **Return Value:** `base` raised to `exp`.
- **Source:** Chapter Template

```c
int power_int(int base, int exp) {
    int result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}
```

### 5. `rand_in_range`
- **Signature:** `int rand_in_range(int min, int max)`
- **Description:** Generates a pseudo-random integer in `[min, max]` (call `srand((unsigned)time(NULL))` once in `main`).
- **Parameters:** `min` — lower bound; `max` — upper bound.
- **Return Value:** Random integer between `min` and `max` inclusive.
- **Source:** Standard Library Template (`<stdlib.h>`, `<time.h>`)

```c
#include <stdlib.h>

int rand_in_range(int min, int max) {
    return min + rand() % (max - min + 1);
}
```
