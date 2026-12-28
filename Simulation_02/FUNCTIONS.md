# Simulation 02 (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

## Extracted Helper Functions from Course Files

### 1. `average`
- **Signature:** `double average(int data[])`
- **Description:** Computes the average of 10 integer sensor readings in `data`.
- **Parameters:** `data` — array of 10 integer samples.
- **Return Value:** Average as `double`.
- **Source File:** [`simulation.c`](simulation.c)
- **Note:** In the original `simulation.c`, `sum / 10` performs integer division before returning `double`; use `(double)sum / 10.0` if you need decimal precision.

```c
double average(int data[]) {
    int sum = 0;
    for (int i = 0; i < 10; i++) {
        sum += data[i];
    }

    return sum / 10; // tip: use (double)sum / 10.0 for floating-point precision
}
```

### 2. `first_max`
- **Signature:** `int first_max(int data[])`
- **Description:** Finds the index of the first occurrence of the maximum value in a 10-element integer array.
- **Parameters:** `data` — array of 10 integer samples.
- **Return Value:** `0`-based index of the first maximum (`int`).
- **Source File:** [`simulation.c`](simulation.c)

```c
int first_max(int data[]) {
    int max = 0;
    int max_index = 0;

    for (int i = 0; i < 10; i++) {
        if (i == 0) {
            max = data[i];
        } else {
            if (data[i] > max) {
                max = data[i];
                max_index = i;
            }
        }
    }

    return max_index;
}
```

### 3. `critical_samples`
- **Signature:** `int critical_samples(int data[])`
- **Description:** Counts how many of the 10 readings are greater than or equal to the critical threshold (`800`).
- **Parameters:** `data` — array of 10 integer samples.
- **Return Value:** Number of critical samples (`int`).
- **Source File:** [`simulation.c`](simulation.c)

```c
int critical_samples(int data[]) {
    int critical_samples = 0;
    for (int i = 0; i < 10; i++) {
        if (data[i] >= 800) {
            critical_samples++;
        }
    }

    return critical_samples;
}
```

---

## Reusable Simulation Templates

### 4. `read_adc_sample`
- **Signature:** `int read_adc_sample(int min_val, int max_val)`
- **Description:** Reads and validates an ADC sample inside `[min_val, max_val]` (uses `||` so out-of-range inputs are rejected cleanly).
- **Parameters:** `min_val` — minimum valid count (e.g., `0`); `max_val` — maximum valid count (e.g., `1023`).
- **Return Value:** Validated integer sample.
- **Source:** Chapter Template

```c
#include <stdio.h>

int read_adc_sample(int min_val, int max_val) {
    int read;
    do {
        scanf("%d", &read);
    } while (read < min_val || read > max_val);
    return read;
}
```

### 5. `average_n`
- **Signature:** `double average_n(const int data[], int size)`
- **Description:** Computes an exact floating-point average for an integer array of arbitrary length `size`.
- **Parameters:** `data` — read-only integer array; `size` — number of elements (`size > 0`).
- **Return Value:** Floating-point average (`double`), or `0.0` if `size <= 0`.
- **Source:** Chapter Template

```c
double average_n(const int data[], int size) {
    if (size <= 0) {
        return 0.0;
    }
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += data[i];
    }
    return (double)sum / size;
}
```
