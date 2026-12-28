# 06 — Loops (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_Existing files (`15.c`–`22.c`) contain `main()` only — no standalone helper functions extracted yet._

---

## Essential Loop Patterns & Reusable Templates

### 1. `read_valid_range`
- **Signature:** `int read_valid_range(int min, int max)`
- **Description:** Repeatedly prompts with a `do-while` loop until the user enters an integer inside `[min, max]` (pattern from `20.c`).
- **Parameters:** `min` — minimum accepted value; `max` — maximum accepted value.
- **Return Value:** Validated integer in `[min, max]`.
- **Source:** Chapter Template

```c
#include <stdio.h>

int read_valid_range(int min, int max) {
    int num;
    do {
        printf("Enter a number (%d-%d): ", min, max);
        scanf("%d", &num);
    } while (num < min || num > max);
    return num;
}
```

### 2. `sum_1_to_n`
- **Signature:** `int sum_1_to_n(unsigned int n)`
- **Description:** Accumulates the sum `1 + 2 + ... + n` with a `for` loop (pattern from `16.c`).
- **Parameters:** `n` — upper bound.
- **Return Value:** Sum of integers from `1` through `n`.
- **Source:** Chapter Template

```c
int sum_1_to_n(unsigned int n) {
    int sum = 0;
    for (unsigned int i = 1; i <= n; i++) {
        sum += (int)i;
    }
    return sum;
}
```

### 3. `sum_even_to_n`
- **Signature:** `int sum_even_to_n(unsigned int n)`
- **Description:** Sums all even numbers from `2` up to `n` using a step-2 loop (pattern from `18.c`).
- **Parameters:** `n` — upper bound.
- **Return Value:** Sum of even integers `<= n`.
- **Source:** Chapter Template

```c
int sum_even_to_n(unsigned int n) {
    int sum = 0;
    for (unsigned int i = 2; i <= n; i += 2) {
        sum += (int)i;
    }
    return sum;
}
```

### 4. `print_multiplication_table`
- **Signature:** `void print_multiplication_table(unsigned int n)`
- **Description:** Prints the `1..10` multiplication table for `n` (pattern from `19.c`).
- **Parameters:** `n` — base multiplier.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
#include <stdio.h>

void print_multiplication_table(unsigned int n) {
    for (unsigned int i = 1; i <= 10; i++) {
        printf("%u * %u = %u\n", n, i, n * i);
    }
}
```

### 5. `factorial_iter`
- **Signature:** `unsigned long long factorial_iter(unsigned int n)`
- **Description:** Computes `n!` iteratively using a `for` loop (safe up to `n = 20`).
- **Parameters:** `n` — non-negative integer.
- **Return Value:** `n!` as `unsigned long long`.
- **Source:** Chapter Template

```c
unsigned long long factorial_iter(unsigned int n) {
    unsigned long long result = 1;
    for (unsigned int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}
```
