# 04 — Conditions and Decisions (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_No custom helper functions extracted from `.c`/`.h` files in this folder yet._

---

## Essential Conditional Helpers & Templates

### 1. `is_leap_year`
- **Signature:** `int is_leap_year(int year)`
- **Description:** Checks whether a calendar year is a leap year using compound logical conditions.
- **Parameters:** `year` — calendar year (e.g., `2024`).
- **Return Value:** `1` if leap year, `0` otherwise.
- **Source:** Chapter Template

```c
int is_leap_year(int year) {
    return (year % 400 == 0) || ((year % 4 == 0) && (year % 100 != 0));
}
```

### 2. `is_in_range`
- **Signature:** `int is_in_range(int value, int min, int max)`
- **Description:** Checks whether `value` falls within the inclusive range `[min, max]`.
- **Parameters:** `value` — value to test; `min` — lower bound; `max` — upper bound.
- **Return Value:** `1` if `min <= value && value <= max`, otherwise `0`.
- **Source:** Chapter Template

```c
int is_in_range(int value, int min, int max) {
    return (value >= min && value <= max);
}
```

### 3. `clamp_int`
- **Signature:** `int clamp_int(int value, int min, int max)`
- **Description:** Restricts an integer so it stays within `[min, max]`.
- **Parameters:** `value` — input value; `min` — lower limit; `max` — upper limit.
- **Return Value:** Clamped integer within `[min, max]`.
- **Source:** Chapter Template

```c
int clamp_int(int value, int min, int max) {
    if (value < min) {
        return min;
    }
    if (value > max) {
        return max;
    }
    return value;
}
```

### 4. `max_of_two`
- **Signature:** `int max_of_two(int a, int b)`
- **Description:** Returns the larger of two integers using the ternary conditional operator (`?:`).
- **Parameters:** `a`, `b` — integers to compare.
- **Return Value:** Greater of `a` and `b`.
- **Source:** Chapter Template

```c
int max_of_two(int a, int b) {
    return (a > b) ? a : b;
}
```
