# 07 — Functions (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_Note: `1.c` remains an empty placeholder file. Below are the unique reusable helper functions extracted from `q01.c`–`q39.c` (teaching/trace demos `f`, `set_error`, `add_one`, `scale`, `offset`, `next_id`, `show`, `run_test`, and the intentionally buggy `in_range_buggy` are omitted)._

## Extracted Helper Functions from Course Files

### 1. `limit`
- **Signature:** `int limit(int value, int high)`
- **Description:** Clamps `value` down to at most `high`.
- **Parameters:** `value` — integer value; `high` — upper bound.
- **Return Value:** `high` if `value > high`, otherwise `value` (`int`).
- **Source File:** [`q01.c`](q01.c)

```c
int limit(int value, int high) {
    if (value > high) {
        return high;
    }
    return value;
}
```

### 2. `triple`
- **Signature:** `int triple(int x)`
- **Description:** Returns three times `x` (`x * 3`).
- **Parameters:** `x` — integer input.
- **Return Value:** `x * 3` (`int`).
- **Source File:** [`q02.c`](q02.c)

```c
int triple(int x) {
    return x * 3;
}
```

### 3. `square`
- **Signature:** `int square(int value)`
- **Description:** Returns the square of `value` (`value * value`).
- **Parameters:** `value` — integer input.
- **Return Value:** `value * value` (`int`).
- **Source File:** [`q03.c`](q03.c)

```c
int square(int value) {
    return value * value;
}
```

### 4. `print_separator`
- **Signature:** `void print_separator(void)`
- **Description:** Prints a 20-dash separator line.
- **Parameters:** None (`void`).
- **Return Value:** None (`void`).
- **Source File:** [`q04.c`](q04.c)

```c
void print_separator(void) {
    printf("--------------------\n");
}
```

### 5. `average`
- **Signature:** `double average(int a, int b)`
- **Description:** Returns the floating-point mean of two integers without integer truncation.
- **Parameters:** `a`, `b` — integer values.
- **Return Value:** `((double)a + b) / 2.0` (`double`).
- **Source Files:** [`q07.c`](q07.c), [`q08.c`](q08.c)

```c
double average(int a, int b) {
    return ((double)a + b) / 2.0;
}
```

### 6. `is_valid_adc`
- **Signature:** `int is_valid_adc(int value)`
- **Description:** Checks whether a 10-bit ADC reading is within `[0, 1023]`.
- **Parameters:** `value` — raw ADC reading.
- **Return Value:** `1` if `0 <= value <= 1023`, else `0` (`int`).
- **Source File:** [`q09.c`](q09.c)

```c
int is_valid_adc(int value) {
    return value >= 0 && value <= 1023;
}
```

### 7. `in_range_10_to_20`
- **Signature:** `int in_range_10_to_20(int value)`
- **Description:** Checks whether `value` lies in `[10, 20]` inclusive.
- **Parameters:** `value` — integer input.
- **Return Value:** `1` if `10 <= value <= 20`, else `0` (`int`).
- **Source File:** [`q10.c`](q10.c)

```c
int in_range_10_to_20(int value) {
    return value >= 10 && value <= 20;
}
```

### 8. `is_temperature_safe`
- **Signature:** `int is_temperature_safe(int temperature_c)`
- **Description:** Checks whether temperature in Celsius is at most `45`.
- **Parameters:** `temperature_c` — temperature in degrees Celsius.
- **Return Value:** `1` if `temperature_c <= 45`, else `0` (`int`).
- **Source File:** [`q11.c`](q11.c)

```c
int is_temperature_safe(int temperature_c) {
    return temperature_c <= 45;
}
```

### 9. `sign`
- **Signature:** `int sign(int x)`
- **Description:** Returns the sign of `x` using early returns.
- **Parameters:** `x` — integer input.
- **Return Value:** `-1` if negative, `0` if zero, `1` if positive (`int`).
- **Source File:** [`q12.c`](q12.c)

```c
int sign(int x) {
    if (x < 0) {
        return -1;
    }
    if (x > 0) {
        return 1;
    }
    return 0;
}
```

### 10. `clamp`
- **Signature:** `int clamp(int value, int low, int high)`
- **Description:** Restricts `value` to the inclusive interval `[low, high]`.
- **Parameters:** `value` — integer input; `low` — lower bound; `high` — upper bound.
- **Return Value:** Clamped value in `[low, high]` (`int`).
- **Source Files:** [`q13.c`](q13.c), [`q18.c`](q18.c)

```c
int clamp(int value, int low, int high) {
    if (value < low) {
        return low;
    }
    if (value > high) {
        return high;
    }
    return value;
}
```

### 11. `absolute_value`
- **Signature:** `int absolute_value(int x)`
- **Description:** Computes `|x|` without `<stdlib.h>` (note: `INT_MIN` overflows signed `int`).
- **Parameters:** `x` — integer input.
- **Return Value:** Non-negative magnitude of `x` (`int`).
- **Source File:** [`q15.c`](q15.c)

```c
int absolute_value(int x) {
    if (x < 0) {
        return -x;
    }
    return x;
}
```

### 12. `min3`
- **Signature:** `int min3(int a, int b, int c)`
- **Description:** Returns the smallest of three integers.
- **Parameters:** `a`, `b`, `c` — integer values.
- **Return Value:** Minimum of `a`, `b`, `c` (`int`).
- **Source File:** [`q16.c`](q16.c)

```c
int min3(int a, int b, int c) {
    int min = a;

    if (b < min) {
        min = b;
    }
    if (c < min) {
        min = c;
    }
    return min;
}
```

### 13. `is_even`
- **Signature:** `int is_even(int x)`
- **Description:** Tests whether an integer is even.
- **Parameters:** `x` — integer input.
- **Return Value:** `1` if even, `0` if odd (`int`).
- **Source File:** [`q17.c`](q17.c)

```c
int is_even(int x) {
    return x % 2 == 0;
}
```

### 14. `celsius_to_fahrenheit`
- **Signature:** `double celsius_to_fahrenheit(double celsius)`
- **Description:** Converts a temperature from Celsius to Fahrenheit.
- **Parameters:** `celsius` — temperature in degrees Celsius.
- **Return Value:** Temperature in degrees Fahrenheit (`double`).
- **Source File:** [`q19.c`](q19.c)

```c
double celsius_to_fahrenheit(double celsius) {
    return celsius * 9.0 / 5.0 + 32.0;
}
```

### 15. `digit_count`
- **Signature:** `int digit_count(int n)`
- **Description:** Counts the decimal digits of a non-negative integer (`0` returns `1`).
- **Parameters:** `n` — non-negative integer.
- **Return Value:** Number of base-10 digits (`int`).
- **Source File:** [`q20.c`](q20.c)

```c
int digit_count(int n) {
    int count = 0;

    do {
        count++;
        n /= 10;
    } while (n > 0);
    return count;
}
```

### 16. `digit_sum`
- **Signature:** `int digit_sum(int n)`
- **Description:** Sums the decimal digits of a non-negative integer.
- **Parameters:** `n` — non-negative integer.
- **Return Value:** Sum of base-10 digits (`int`).
- **Source File:** [`q21.c`](q21.c)

```c
int digit_sum(int n) {
    int sum = 0;

    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}
```

### 17. `is_prime`
- **Signature:** `int is_prime(int n)`
- **Description:** Overflow-safe primality test using `i <= n / i`.
- **Parameters:** `n` — integer to test.
- **Return Value:** `1` if `n` is prime, `0` otherwise (`int`).
- **Source File:** [`q22.c`](q22.c)

```c
int is_prime(int n) {
    if (n < 2) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    if (n % 2 == 0) {
        return 0;
    }
    /* Use i <= n / i to avoid signed overflow from i * i. */
    for (int i = 3; i <= n / i; i += 2) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
```

### 18. `gcd`
- **Signature:** `int gcd(int a, int b)`
- **Description:** Computes the greatest common divisor using Euclid's algorithm.
- **Parameters:** `a`, `b` — non-negative integers.
- **Return Value:** Greatest common divisor (`int`).
- **Source File:** [`q23.c`](q23.c)

```c
int gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}
```

### 19. `power_int`
- **Signature:** `int power_int(int base, int exponent)`
- **Description:** Computes `base^exponent` iteratively for non-negative `exponent`.
- **Parameters:** `base` — integer base; `exponent` — non-negative exponent.
- **Return Value:** `base` raised to `exponent` (`int`).
- **Source File:** [`q24.c`](q24.c)

```c
int power_int(int base, int exponent) {
    int result = 1;

    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}
```

### 20. `is_voltage_safe`
- **Signature:** `int is_voltage_safe(int voltage_mv)`
- **Description:** Checks whether battery voltage is within `12000..14500` mV inclusive.
- **Parameters:** `voltage_mv` — voltage in millivolts.
- **Return Value:** `1` if safe, `0` otherwise (`int`).
- **Source Files:** [`q25.c`](q25.c), [`q30.c`](q30.c)

```c
int is_voltage_safe(int voltage_mv) {
    return voltage_mv >= 12000 && voltage_mv <= 14500;
}
```

### 21. `charge_current_ma`
- **Signature:** `int charge_current_ma(int voltage_mv)`
- **Description:** Returns charge current (`2000`, `1000`, or `0` mA) by voltage, or `-1` if negative.
- **Parameters:** `voltage_mv` — voltage in millivolts.
- **Return Value:** Target current in mA, or `-1` for negative voltage (`int`).
- **Source Files:** [`q26.c`](q26.c), [`q30.c`](q30.c)

```c
int charge_current_ma(int voltage_mv) {
    if (voltage_mv < 0) {
        return -1;
    }
    if (voltage_mv < 13500) {
        return 2000;
    }
    if (voltage_mv <= 14500) {
        return 1000;
    }
    return 0;
}
```

### 22. `is_valid_triangle`
- **Signature:** `int is_valid_triangle(int a, int b, int c)`
- **Description:** Overflow-safe triangle inequality check using subtraction form.
- **Parameters:** `a`, `b`, `c` — integer side lengths.
- **Return Value:** `1` if the sides form a valid triangle, `0` otherwise (`int`).
- **Source File:** [`q27.c`](q27.c)

```c
int is_valid_triangle(int a, int b, int c) {
    if (a <= 0 || b <= 0 || c <= 0) {
        return 0;
    }
    return b > c - a && c > b - a && c > a - b;
}
```

### 23. `print_triangle_type`
- **Signature:** `void print_triangle_type(int a, int b, int c)`
- **Description:** Prints `INVALID`, `EQUILATERAL`, `ISOSCELES`, or `SCALENE`.
- **Parameters:** `a`, `b`, `c` — integer side lengths.
- **Return Value:** None (`void`).
- **Source File:** [`q27.c`](q27.c)
- **Note:** Calls `is_valid_triangle` from `q27.c`.

```c
void print_triangle_type(int a, int b, int c) {
    if (!is_valid_triangle(a, b, c)) {
        printf("INVALID\n");
    }
    else if (a == b && b == c) {
        printf("EQUILATERAL\n");
    }
    else if (a == b || b == c || a == c) {
        printf("ISOSCELES\n");
    }
    else {
        printf("SCALENE\n");
    }
}
```

### 24. `calibrate_sensor`
- **Signature:** `double calibrate_sensor(double raw, double offset, double numerator, double denominator)`
- **Description:** Applies linear offset and scale factor `(raw + offset) * numerator / denominator`.
- **Parameters:** `raw`, `offset`, `numerator`, `denominator` — calibration parameters (`denominator != 0`).
- **Return Value:** Calibrated reading (`double`).
- **Source File:** [`q28.c`](q28.c)

```c
double calibrate_sensor(double raw, double offset, double numerator, double denominator) {
    return (raw + offset) * numerator / denominator;
}
```

### 25. `add`
- **Signature:** `double add(double a, double b)`
- **Description:** Returns the sum `a + b` for the menu calculator.
- **Parameters:** `a`, `b` — operands.
- **Return Value:** `a + b` (`double`).
- **Source File:** [`q29.c`](q29.c)

```c
double add(double a, double b) {
    return a + b;
}
```

### 26. `subtract`
- **Signature:** `double subtract(double a, double b)`
- **Description:** Returns the difference `a - b` for the menu calculator.
- **Parameters:** `a`, `b` — operands.
- **Return Value:** `a - b` (`double`).
- **Source File:** [`q29.c`](q29.c)

```c
double subtract(double a, double b) {
    return a - b;
}
```

### 27. `multiply`
- **Signature:** `double multiply(double a, double b)`
- **Description:** Returns the product `a * b` for the menu calculator.
- **Parameters:** `a`, `b` — operands.
- **Return Value:** `a * b` (`double`).
- **Source File:** [`q29.c`](q29.c)

```c
double multiply(double a, double b) {
    return a * b;
}
```

### 28. `divide`
- **Signature:** `double divide(double a, double b)`
- **Description:** Returns the quotient `a / b` (caller must guard `b != 0`).
- **Parameters:** `a`, `b` — operands (`b != 0`).
- **Return Value:** `a / b` (`double`).
- **Source File:** [`q29.c`](q29.c)

```c
double divide(double a, double b) {
    return a / b;
}
```

### 29. `twice`
- **Signature:** `int twice(int value)`
- **Description:** Doubles a pass-by-value copy of `value` and returns it.
- **Parameters:** `value` — integer input.
- **Return Value:** `value * 2` (`int`).
- **Source File:** [`q31.c`](q31.c)

```c
int twice(int value) {
    value = value * 2;
    return value;
}
```

### 30. `fan_level`
- **Signature:** `int fan_level(int temperature_c)`
- **Description:** Maps temperature (`<30`, `30..39`, `>=40`) to fan level `0`, `1`, or `2`.
- **Parameters:** `temperature_c` — temperature in degrees Celsius.
- **Return Value:** Fan level `0` (off), `1` (low), or `2` (high) (`int`).
- **Source File:** [`q35.c`](q35.c)

```c
int fan_level(int temperature_c) {
    if (temperature_c < 30) {
        return 0;
    }
    if (temperature_c < 40) {
        return 1;
    }
    return 2;
}
```

### 31. `print_level`
- **Signature:** `void print_level(int level)`
- **Description:** Prints `OFF`, `LOW`, or `HIGH` for a fan level code.
- **Parameters:** `level` — fan level (`0`, `1`, or `2`).
- **Return Value:** None (`void`).
- **Source File:** [`q35.c`](q35.c)

```c
void print_level(int level) {
    if (level == 0) {
        printf("OFF\n");
    }
    else if (level == 1) {
        printf("LOW\n");
    }
    else {
        printf("HIGH\n");
    }
}
```

### 32. `in_range`
- **Signature:** `int in_range(int v, int low, int high)`
- **Description:** Checks whether `v` lies in `[low, high]` inclusive (repaired version).
- **Parameters:** `v` — value to test; `low` — lower bound; `high` — upper bound.
- **Return Value:** `1` if `low <= v <= high`, else `0` (`int`).
- **Source File:** [`q36.c`](q36.c)

```c
int in_range(int v, int low, int high) {
    return v >= low && v <= high;
}
```

### 33. `debounced`
- **Signature:** `int debounced(int raw)`
- **Description:** `static`-state button debouncer that returns `1` after 3 consecutive `1`s (capped at 3).
- **Parameters:** `raw` — raw sampled button state (`1` pressed, otherwise released).
- **Return Value:** `1` when debounced high, `0` otherwise (`int`).
- **Source File:** [`q37.c`](q37.c)

```c
int debounced(int raw) {
    static int consecutive_ones = 0;

    if (raw == 1) {
        if (consecutive_ones < 3) {
            consecutive_ones++;
        }
    }
    else {
        consecutive_ones = 0;
    }
    return consecutive_ones >= 3;
}
```

### 34. `add_water`
- **Signature:** `int add_water(int amount)`
- **Description:** Adds up to `amount` litres into a capped 200 L `static` tank and returns litres added.
- **Parameters:** `amount` — litres to add (values `<= 0` add `0`).
- **Return Value:** Actual litres added (`int`).
- **Source File:** [`q39.c`](q39.c)
- **Note:** Requires `#define TANK_CAPACITY 200` and file-scope `static int water_litres = 0;` from `q39.c`.

```c
int add_water(int amount) {
    int space = TANK_CAPACITY - water_litres;
    int added = 0;

    if (amount <= 0) {
        return 0;
    }
    if (amount > space) {
        added = space;
    }
    else {
        added = amount;
    }
    water_litres += added;
    return added;
}
```

### 35. `get_water`
- **Signature:** `int get_water(void)`
- **Description:** Returns the current water level stored in the file-scope `static` tank state.
- **Parameters:** None (`void`).
- **Return Value:** Current litres in tank (`int`).
- **Source File:** [`q39.c`](q39.c)
- **Note:** Reads file-scope `static int water_litres` from `q39.c`.

```c
int get_water(void) {
    return water_litres;
}
```

---

## Essential Function Design & Reusable Templates

### 36. `swap_ints`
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

### 37. `is_prime`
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

### 38. `gcd`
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

### 39. `power_int`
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

### 40. `rand_in_range`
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
