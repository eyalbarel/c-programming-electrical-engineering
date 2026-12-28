# 17 — C Lab 18 Experiments (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_No custom helper functions extracted from `.c`/`.h` files in this folder yet._

---

## Essential Electrical & Engineering Lab Helpers

### 1. `adc_to_voltage`
- **Signature:** `double adc_to_voltage(int raw_adc, int max_adc, double v_ref)`
- **Description:** Converts a raw ADC reading (e.g., `0..1023` for 10-bit ADC) into volts.
- **Parameters:** `raw_adc` — raw ADC sample; `max_adc` — full-scale count (e.g., `1023`); `v_ref` — reference voltage (e.g., `5.0` or `3.3`).
- **Return Value:** Measured voltage in volts (`double`).
- **Source:** Chapter Template

```c
double adc_to_voltage(int raw_adc, int max_adc, double v_ref) {
    return ((double)raw_adc / max_adc) * v_ref;
}
```

### 2. `ohms_law_current`
- **Signature:** `double ohms_law_current(double voltage, double resistance)`
- **Description:** Computes current `I = V / R` with a guard against zero resistance.
- **Parameters:** `voltage` — voltage in volts (`V`); `resistance` — resistance in ohms (`Ohm`, `> 0`).
- **Return Value:** Current in amperes (`A`), or `0.0` if `resistance <= 0.0`.
- **Source:** Chapter Template

```c
double ohms_law_current(double voltage, double resistance) {
    if (resistance <= 0.0) {
        return 0.0;
    }
    return voltage / resistance;
}
```

### 3. `parallel_resistance`
- **Signature:** `double parallel_resistance(double r1, double r2)`
- **Description:** Computes the equivalent resistance of two resistors connected in parallel (`(r1 * r2) / (r1 + r2)`).
- **Parameters:** `r1`, `r2` — positive resistances in ohms.
- **Return Value:** Equivalent parallel resistance in ohms (`0.0` if invalid).
- **Source:** Chapter Template

```c
double parallel_resistance(double r1, double r2) {
    if (r1 <= 0.0 || r2 <= 0.0) {
        return 0.0;
    }
    return (r1 * r2) / (r1 + r2);
}
```

### 4. `moving_average`
- **Signature:** `double moving_average(const double samples[], int n)`
- **Description:** Computes the arithmetic mean of `n` floating-point sensor samples to smooth noise.
- **Parameters:** `samples` — array of sensor readings; `n` — number of samples (`n > 0`).
- **Return Value:** Mean value (`double`), or `0.0` if `n <= 0`.
- **Source:** Chapter Template

```c
double moving_average(const double samples[], int n) {
    if (n <= 0) {
        return 0.0;
    }
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        sum += samples[i];
    }
    return sum / n;
}
```

### 5. `count_above_threshold`
- **Signature:** `int count_above_threshold(const int samples[], int n, int threshold)`
- **Description:** Counts how many sensor readings meet or exceed a critical alarm threshold.
- **Parameters:** `samples` — array of integer readings; `n` — sample count; `threshold` — alarm limit.
- **Return Value:** Count of samples `>= threshold`.
- **Source:** Chapter Template

```c
int count_above_threshold(const int samples[], int n, int threshold) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (samples[i] >= threshold) {
            count++;
        }
    }
    return count;
}
```
