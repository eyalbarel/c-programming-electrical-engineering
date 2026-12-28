# 07 — Functions (`FUNCTIONS.md`)

> Back to [All Functions](../ALL_FUNCTIONS.md)

## Extracted Custom Helper Functions

### 1. `limit`
- **Signature:** `int limit(int value, int high)`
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
- **Source File:** [`q02.c`](q02.c)

```c
int triple(int x) {
    return x * 3;
}
```

### 3. `square`
- **Signature:** `int square(int value)`
- **Source File:** [`q03.c`](q03.c)

```c
int square(int value) {
    return value * value;
}
```

### 4. `print_separator`
- **Signature:** `void print_separator(void)`
- **Source File:** [`q04.c`](q04.c)

```c
void print_separator(void) {
    printf("--------------------\n");
}
```

### 5. `f`
- **Signature:** `void f(int x)`
- **Source File:** [`q05.c`](q05.c)

```c
void f(int x) {
    x = 9;
    printf("x inside f: %d\n", x);
}
```

### 6. `set_error`
- **Signature:** `void set_error(void)`
- **Source File:** [`q06.c`](q06.c)

```c
void set_error(void) {
    int error = 0;

    printf("Inside set_error: error = %d\n", error);
}
```

### 7. `average`
- **Signature:** `double average(int a, int b)`
- **Source File:** [`q07.c`](q07.c), [`q08.c`](q08.c)

```c
double average(int a, int b) {
    return ((double)a + b) / 2.0;
}
```

### 8. `is_valid_adc`
- **Signature:** `int is_valid_adc(int value)`
- **Source File:** [`q09.c`](q09.c)

```c
int is_valid_adc(int value) {
    return value >= 0 && value <= 1023;
}
```

### 9. `in_range_10_to_20`
- **Signature:** `int in_range_10_to_20(int value)`
- **Source File:** [`q10.c`](q10.c)

```c
int in_range_10_to_20(int value) {
    return value >= 10 && value <= 20;
}
```

### 10. `is_temperature_safe`
- **Signature:** `int is_temperature_safe(int temperature_c)`
- **Source File:** [`q11.c`](q11.c)

```c
int is_temperature_safe(int temperature_c) {
    return temperature_c <= 45;
}
```

### 11. `sign`
- **Signature:** `int sign(int x)`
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

### 12. `clamp`
- **Signature:** `int clamp(int value, int low, int high)`
- **Source File:** [`q13.c`](q13.c), [`q18.c`](q18.c)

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

### 13. `add_one`
- **Signature:** `int add_one(int x)`
- **Source File:** [`q14.c`](q14.c)

```c
int add_one(int x) {
    return x + 1;
}
```

### 14. `absolute_value`
- **Signature:** `int absolute_value(int x)`
- **Source File:** [`q15.c`](q15.c)

```c
int absolute_value(int x) {
    if (x < 0) {
        return -x;
    }
    return x;
}
```

### 15. `min3`
- **Signature:** `int min3(int a, int b, int c)`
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

### 16. `is_even`
- **Signature:** `int is_even(int x)`
- **Source File:** [`q17.c`](q17.c)

```c
int is_even(int x) {
    return x % 2 == 0;
}
```

### 17. `celsius_to_fahrenheit`
- **Signature:** `double celsius_to_fahrenheit(double celsius)`
- **Source File:** [`q19.c`](q19.c)

```c
double celsius_to_fahrenheit(double celsius) {
    return celsius * 9.0 / 5.0 + 32.0;
}
```

### 18. `digit_count`
- **Signature:** `int digit_count(int n)`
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

### 19. `digit_sum`
- **Signature:** `int digit_sum(int n)`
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

### 20. `is_prime`
- **Signature:** `int is_prime(int n)`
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

### 21. `gcd`
- **Signature:** `int gcd(int a, int b)`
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

### 22. `power_int`
- **Signature:** `int power_int(int base, int exponent)`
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

### 23. `is_voltage_safe`
- **Signature:** `int is_voltage_safe(int voltage_mv)`
- **Source File:** [`q25.c`](q25.c), [`q30.c`](q30.c)

```c
int is_voltage_safe(int voltage_mv) {
    return voltage_mv >= 12000 && voltage_mv <= 14500;
}
```

### 24. `charge_current_ma`
- **Signature:** `int charge_current_ma(int voltage_mv)`
- **Source File:** [`q26.c`](q26.c), [`q30.c`](q30.c)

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

### 25. `is_valid_triangle`
- **Signature:** `int is_valid_triangle(int a, int b, int c)`
- **Source File:** [`q27.c`](q27.c)

```c
int is_valid_triangle(int a, int b, int c) {
    if (a <= 0 || b <= 0 || c <= 0) {
        return 0;
    }
    return b > c - a && c > b - a && c > a - b;
}
```

### 26. `print_triangle_type`
- **Signature:** `void print_triangle_type(int a, int b, int c)`
- **Source File:** [`q27.c`](q27.c)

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

### 27. `calibrate_sensor`
- **Signature:** `double calibrate_sensor(double raw, double offset, double numerator, double denominator)`
- **Source File:** [`q28.c`](q28.c)

```c
double calibrate_sensor(double raw, double offset, double numerator, double denominator) {
    return (raw + offset) * numerator / denominator;
}
```

### 28. `add`
- **Signature:** `double add(double a, double b)`
- **Source File:** [`q29.c`](q29.c)

```c
double add(double a, double b) {
    return a + b;
}
```

### 29. `subtract`
- **Signature:** `double subtract(double a, double b)`
- **Source File:** [`q29.c`](q29.c)

```c
double subtract(double a, double b) {
    return a - b;
}
```

### 30. `multiply`
- **Signature:** `double multiply(double a, double b)`
- **Source File:** [`q29.c`](q29.c)

```c
double multiply(double a, double b) {
    return a * b;
}
```

### 31. `divide`
- **Signature:** `double divide(double a, double b)`
- **Source File:** [`q29.c`](q29.c)

```c
double divide(double a, double b) {
    return a / b;
}
```

### 32. `twice`
- **Signature:** `int twice(int value)`
- **Source File:** [`q31.c`](q31.c)

```c
int twice(int value) {
    value = value * 2;
    return value;
}
```

### 33. `scale`
- **Signature:** `int scale(int raw)`
- **Source File:** [`q32.c`](q32.c)

```c
int scale(int raw) {
    printf("scale(%d)\n", raw);
    return raw * 3;
}
```

### 34. `offset`
- **Signature:** `int offset(int value)`
- **Source File:** [`q32.c`](q32.c)

```c
int offset(int value) {
    printf("offset(%d)\n", value);
    return value - 20;
}
```

### 35. `next_id`
- **Signature:** `int next_id(void)`
- **Source File:** [`q33.c`](q33.c)

```c
int next_id(void) {
    static int id = 100;
    int step = 5;

    id = id + step;
    step = step + 1;
    return id;
}
```

### 36. `show`
- **Signature:** `void show(void)`
- **Source File:** [`q34.c`](q34.c)

```c
void show(void) {
    printf("show: %d\n", limit);
}
```

### 37. `fan_level`
- **Signature:** `int fan_level(int temperature_c)`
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

### 38. `print_level`
- **Signature:** `void print_level(int level)`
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

### 39. `in_range_buggy`
- **Signature:** `int in_range_buggy(int v, int low, int high)`
- **Source File:** [`q36.c`](q36.c)

```c
int in_range_buggy(int v, int low, int high) {
    return v > low && v < high;
}
```

### 40. `in_range`
- **Signature:** `int in_range(int v, int low, int high)`
- **Source File:** [`q36.c`](q36.c)

```c
int in_range(int v, int low, int high) {
    return v >= low && v <= high;
}
```

### 41. `run_test`
- **Signature:** `void run_test(const char *label, int v, int actual, int expected)`
- **Source File:** [`q36.c`](q36.c)

```c
void run_test(const char *label, int v, int actual, int expected) {
    if (actual == expected) {
        printf("  PASS: v=%d (%s) got %d\n", v, label, actual);
    }
    else {
        printf("  FAIL: v=%d (%s) expected %d, got %d\n", v, label, expected, actual);
    }
}
```

### 42. `debounced`
- **Signature:** `int debounced(int raw)`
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

### 43. `add_water`
- **Signature:** `int add_water(int amount)`
- **Source File:** [`q39.c`](q39.c)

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

### 44. `get_water`
- **Signature:** `int get_water(void)`
- **Source File:** [`q39.c`](q39.c)

```c
int get_water(void) {
    return water_litres;
}
```
