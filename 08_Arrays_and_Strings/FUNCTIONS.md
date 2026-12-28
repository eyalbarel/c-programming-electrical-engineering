# 08 — Arrays and Strings (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

## Extracted Helper Functions from Course Files

### 1. `check_even`
- **Signature:** `int check_even(void)`
- **Description:** Reads 12 integers into an array and prints how many of them are even.
- **Parameters:** None (`void`).
- **Return Value:** `0` (`int`).
- **Source File:** [`17.c`](17.c)

```c
int check_even(void) {
    int numbers[12];
    int even = 0;

    printf("Enter 12 integers:\n");
    for (int i = 0; i < 12; i++) {
        scanf_s("%d", &numbers[i]);
    }

    for (int i = 0; i < 12; i++) {
        if ((numbers[i] == 0) || (numbers[i] % 2 == 0)) {
            even++;
        }
    }

    printf("even: %d\n", even);

    return 0;
}
```

### 2. `check_array_max_min`
- **Signature:** `int check_array_max_min(void)`
- **Description:** Reads 10 integers into an array and prints both the minimum and maximum values.
- **Parameters:** None (`void`).
- **Return Value:** `0` (`int`).
- **Source File:** [`18.c`](18.c)

```c
int check_array_max_min(void) {
    int numbers[10];

    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &numbers[i]);
    }

    int max = numbers[0];
    int min = numbers[0];

    for (int i = 1; i < 10; i++) {
        if (max < numbers[i]) {
            max = numbers[i];
        }
        if (min > numbers[i]) {
            min = numbers[i];
        }
    }

    printf("min %d max %d", min, max);

    return 0;
}
```

### 3. `check_target`
- **Signature:** `int check_target(void)`
- **Description:** Reads 10 integers and a target value, then prints how many times `target` appears in the array.
- **Parameters:** None (`void`).
- **Return Value:** `0` (`int`).
- **Source File:** [`19.c`](19.c)

```c
int check_target(void) {
    int target = 0;
    int check[10];
    int ok = 0;

    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        scanf_s("%d", &check[i]);
    }

    scanf_s("%d", &target);

    for (int i = 0; i < 10; i++) {
        if (target == check[i]) {
            ok++;
        }
    }

    printf("%d", ok);

    return 0;
}
```

### 4. `inverse`
- **Signature:** `int inverse(void)`
- **Description:** Reads 7 integers into an array and prints them in reverse order.
- **Parameters:** None (`void`).
- **Return Value:** `0` (`int`).
- **Source File:** [`20.c`](20.c)

```c
int inverse(void) {
    int numbers[7];
    for (int i = 0; i < 7; i++) {
        scanf_s("%d", &numbers[i]);
    }

    for (int i = 6; i >= 0; i--) {
        printf("%d\n", numbers[i]);
    }

    return 0;
}
```

### 5. `coppy_array`
- **Signature:** `int coppy_array(void)`
- **Description:** Copies a 6-element `int` array element-by-element into a second array and prints the copy.
- **Parameters:** None (`void`).
- **Return Value:** `0` (`int`).
- **Source File:** [`21.c`](21.c)

```c
int coppy_array(void) {
    int num[6] = {3, 1, 4, 1, 5, 9};
    int num2[6];

    for (int i = 0; i < 6; i++) {
        num2[i] = num[i];
    }

    for (int i = 0; i < 6; i++) {
        printf("%d\n", num2[i]);
    }

    return 0;
}
```

### 6. `check_equal_array`
- **Signature:** `int check_equal_array(void)`
- **Description:** Reads two 5-element integer arrays and prints `"equal"` if all matching elements are identical, otherwise `"not equal"`.
- **Parameters:** None (`void`).
- **Return Value:** `0` (`int`).
- **Source File:** [`22.c`](22.c)

```c
int check_equal_array(void) {
    int num1[5];
    int num2[5];
    int q = 0;

    for (int i = 0; i < 5; i++) {
        scanf_s("%d", &num1[i]);
    }

    for (int i = 0; i < 5; i++) {
        scanf_s("%d", &num2[i]);
    }

    for (int i = 0; i < 5; i++) {
        if (num1[i] == num2[i]) {
            q++;
        }
    }

    if (q == 5) {
        printf("equal");
    } else {
        printf("not equal");
    }

    return 0;
}
```

### 7. `find_target`
- **Signature:** `int find_target(void)`
- **Description:** Reads 10 integers and a target value, then prints the first and last index of `target` (or `-1 -1` if not found).
- **Parameters:** None (`void`).
- **Return Value:** `0` (`int`).
- **Source File:** [`23.c`](23.c)

```c
int find_target(void) {
    int num[10];
    int target;
    int first = -1;
    int last = -1;

    for (int i = 0; i < 10; i++) {
        scanf_s("%d", &num[i]);
    }

    scanf_s("%d", &target);

    for (int i = 0; i < 10; i++) {
        if (num[i] == target) {
            if (first == -1) {
                first = i;
            }
            last = i;
        }
    }

    printf("%d %d\n", first, last);

    return 0;
}
```

### 8. `next_val`
- **Signature:** `int next_val(int data[])`
- **Description:** Prints all 8 elements of an integer array in forward index order (`0` to `7`).
- **Parameters:** `data` — array of at least 8 integers.
- **Return Value:** `0` (`int`).
- **Source File:** [`35.c`](35.c)

```c
int next_val(int data[]) {
    for (int i = 0; i < 8; i++) {
        printf("index: %d\n", data[i]);
    }

    return 0;
}
```

### 9. `previous_val`
- **Signature:** `int previous_val(int data[])`
- **Description:** Prints all 8 elements of an integer array stored in reverse order by the caller.
- **Parameters:** `data` — array of at least 8 integers.
- **Return Value:** `0` (`int`).
- **Source File:** [`36.c`](36.c)

```c
int previous_val(int data[]) {
    for (int i = 0; i < 8; i++) {
        printf("index: %d\n", data[i]);
    }

    return 0;
}
```

### 10. `array_range`
- **Signature:** `int array_range(int data[], int s, int e)`
- **Description:** Prints all elements of `data` from inclusive start index `s` through end index `e`.
- **Parameters:** `data` — integer array; `s` — start index; `e` — end index (`s <= e`).
- **Return Value:** `0` (`int`).
- **Source File:** [`37.c`](37.c)

```c
int array_range(int data[], int s, int e) {
    for (int i = s; i <= e; i++) {
        printf("index %d: %d\n", i, data[i]);
    }

    return 0;
}
```

### 11. `skip_ind`
- **Signature:** `int skip_ind(int data[])`
- **Description:** Prints every second element (even indices `0, 2, 4, 6, 8`) of a 10-element integer array.
- **Parameters:** `data` — array of at least 10 integers.
- **Return Value:** `0` (`int`).
- **Source File:** [`38.c`](38.c)

```c
int skip_ind(int data[]) {
    for (int i = 0; i < 10; i = i + 2) {
        printf("%d ", data[i]);
    }

    return 0;
}
```

### 12. `check`
- **Signature:** `int check(int data[])`
- **Description:** Sorts an 8-element integer array in ascending order using bubble sort and prints the result.
- **Parameters:** `data` — array of 8 integers (sorted in place).
- **Return Value:** `0` (`int`).
- **Source File:** [`46.c`](46.c)
- **Note:** In the original `46.c`, `swapped` is not initialized/set inside the loop — initialize `swapped = 0;` before the inner loop and set `swapped = 1;` inside the `if` when reusing.

```c
int check(int data[]) {
    int temp;
    int swapped;

    for (int step = 0; step < 8; step++) {
        swapped = 0;
        for (int i = 0; i < 7; i++) {
            if (data[i] > data[i + 1]) {
                temp = data[i];
                data[i] = data[i + 1];
                data[i + 1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0) {
            break;
        }
    }

    for (int i = 0; i < 8; i++) {
        printf("%d ", data[i]);
    }

    return 0;
}
```

---

## Extracted Helper Functions from `q01.c`–`q58.c`

_Multi-file helpers appear once with all matching source files linked. Intentionally buggy `buggy_max_of` (`q38.c`) is omitted._

### 13. `read_array`
- **Signature:** `int read_array(int arr[], int size)`
- **Description:** Reads `size` integers via `scanf`, returning `1` on success or `0` on failure.
- **Parameters:** `arr` — destination integer array; `size` — number of elements to read.
- **Return Value:** `1` if all `size` integers were read, `0` on input failure (`int`).
- **Source Files:** [`q15.c`](q15.c), [`q16.c`](q16.c), [`q24.c`](q24.c), [`q25.c`](q25.c), [`q26.c`](q26.c), [`q27.c`](q27.c), [`q28.c`](q28.c), [`q29.c`](q29.c), [`q35.c`](q35.c), [`q36.c`](q36.c), [`q37.c`](q37.c), [`q47.c`](q47.c), [`q53.c`](q53.c), [`q58.c`](q58.c)

```c
int read_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    return 1;
}
```

### 14. `print_array`
- **Signature:** `void print_array(const int arr[], int size)`
- **Description:** Prints `size` integers space-separated on one line with no trailing space.
- **Parameters:** `arr` — read-only integer array; `size` — number of elements.
- **Return Value:** None (`void`).
- **Source File:** [`q15.c`](q15.c)
- **Note:** See also Chapter Template `print_array` below (space after every element).

```c
void print_array(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", arr[i]);
    }
    printf("\n");
}
```

### 15. `sum_array`
- **Signature:** `int sum_array(const int arr[], int size)`
- **Description:** Returns the sum of all elements in an integer array.
- **Parameters:** `arr` — read-only integer array; `size` — number of elements.
- **Return Value:** Sum of elements (`int`).
- **Source Files:** [`q16.c`](q16.c), [`q28.c`](q28.c), [`q29.c`](q29.c), [`q58.c`](q58.c)

```c
int sum_array(const int arr[], int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    return sum;
}
```

### 16. `find_min`
- **Signature:** `int find_min(const int arr[], int size)`
- **Description:** Returns the minimum element of a non-empty array (seeded from `arr[0]`).
- **Parameters:** `arr` — read-only integer array (`size >= 1`); `size` — number of elements.
- **Return Value:** Smallest element (`int`).
- **Source Files:** [`q08.c`](q08.c), [`q13.c`](q13.c), [`q28.c`](q28.c), [`q29.c`](q29.c), [`q58.c`](q58.c)
- **Note:** Parameter is named `data` in `q08.c` and `q13.c`.

```c
int find_min(const int arr[], int size) {
    int minimum = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < minimum) {
            minimum = arr[i];
        }
    }

    return minimum;
}
```

### 17. `find_max`
- **Signature:** `int find_max(const int arr[], int size)`
- **Description:** Returns the maximum element of a non-empty array (seeded from `arr[0]`).
- **Parameters:** `arr` — read-only integer array (`size >= 1`); `size` — number of elements.
- **Return Value:** Largest element (`int`).
- **Source Files:** [`q13.c`](q13.c), [`q26.c`](q26.c), [`q28.c`](q28.c), [`q29.c`](q29.c), [`q58.c`](q58.c)
- **Note:** Parameter is named `data` in `q13.c`.

```c
int find_max(const int arr[], int size) {
    int maximum = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > maximum) {
            maximum = arr[i];
        }
    }

    return maximum;
}
```

### 18. `count_occurrences`
- **Signature:** `int count_occurrences(const int arr[], int size, int target)`
- **Description:** Counts how many elements in `arr` equal `target`.
- **Parameters:** `arr` — read-only integer array; `size` — number of elements; `target` — value to match.
- **Return Value:** Number of occurrences (`int`).
- **Source Files:** [`q09.c`](q09.c), [`q13.c`](q13.c), [`q28.c`](q28.c), [`q29.c`](q29.c), [`q58.c`](q58.c)
- **Note:** Parameter is named `data` in `q09.c` and `q13.c`.

```c
int count_occurrences(const int arr[], int size, int target) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            count++;
        }
    }

    return count;
}
```

### 19. `is_nondecreasing`
- **Signature:** `int is_nondecreasing(const int arr[], int size)`
- **Description:** Returns `1` if every element is `>=` the previous element.
- **Parameters:** `arr` — read-only integer array; `size` — number of elements.
- **Return Value:** `1` if nondecreasing, `0` otherwise (`int`).
- **Source File:** [`q24.c`](q24.c)

```c
int is_nondecreasing(const int arr[], int size) {
    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[i - 1]) {
            return 0;
        }
    }

    return 1;
}
```

### 20. `longest_positive_run`
- **Signature:** `int longest_positive_run(const int arr[], int size)`
- **Description:** Returns the length of the longest consecutive run of values `> 0`.
- **Parameters:** `arr` — read-only integer array; `size` — number of elements.
- **Return Value:** Maximum consecutive positive run length (`int`).
- **Source File:** [`q25.c`](q25.c)

```c
int longest_positive_run(const int arr[], int size) {
    int current_run = 0;
    int max_run = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) {
            current_run++;
            if (current_run > max_run) {
                max_run = current_run;
            }
        }
        else {
            current_run = 0;
        }
    }

    return max_run;
}
```

### 21. `has_value_below`
- **Signature:** `int has_value_below(const int arr[], int size, int limit)`
- **Description:** Checks whether any element in `arr` is strictly less than `limit` (`INT_MIN`-safe guard).
- **Parameters:** `arr` — read-only integer array; `size` — number of elements; `limit` — upper threshold.
- **Return Value:** `1` if at least one element is `< limit`, `0` otherwise (`int`).
- **Source File:** [`q26.c`](q26.c)

```c
int has_value_below(const int arr[], int size, int limit) {
    for (int i = 0; i < size; i++) {
        if (arr[i] < limit) {
            return 1;
        }
    }

    return 0;
}
```

### 22. `find_max_below`
- **Signature:** `int find_max_below(const int arr[], int size, int limit)`
- **Description:** Returns the largest element strictly below `limit` (pair with `has_value_below`).
- **Parameters:** `arr` — read-only integer array; `size` — number of elements; `limit` — upper threshold.
- **Return Value:** Largest element `< limit` (`int`), valid when `has_value_below` is `1`.
- **Source File:** [`q26.c`](q26.c)

```c
int find_max_below(const int arr[], int size, int limit) {
    int found = 0;
    int best = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] < limit && (!found || arr[i] > best)) {
            best = arr[i];
            found = 1;
        }
    }

    return best;
}
```

### 23. `is_valid_adc`
- **Signature:** `int is_valid_adc(int value)`
- **Description:** Checks whether a sample lies in `[ADC_MIN, ADC_MAX]` (`0..1023`).
- **Parameters:** `value` — raw ADC reading.
- **Return Value:** `1` if `0 <= value <= 1023`, else `0` (`int`).
- **Source File:** [`q27.c`](q27.c)
- **Note:** Requires `#define ADC_MIN 0` and `#define ADC_MAX 1023` from `q27.c`.

```c
int is_valid_adc(int value) {
    return (value >= ADC_MIN && value <= ADC_MAX);
}
```

### 24. `abs_value`
- **Signature:** `int abs_value(int value)`
- **Description:** Returns `|value|` without `<stdlib.h>` (note: `INT_MIN` overflows signed `int`).
- **Parameters:** `value` — integer input.
- **Return Value:** Non-negative magnitude of `value` (`int`).
- **Source File:** [`q33.c`](q33.c)

```c
int abs_value(int value) {
    if (value < 0) {
        return -value;
    }

    return value;
}
```

### 25. `max_adjacent_change`
- **Signature:** `int max_adjacent_change(const int arr[], int size)`
- **Description:** Computes the maximum absolute step between consecutive elements.
- **Parameters:** `arr` — read-only integer array (`size >= 2`); `size` — number of elements.
- **Return Value:** Largest `|arr[i] - arr[i - 1]|` (`int`).
- **Source File:** [`q33.c`](q33.c)
- **Note:** Calls `abs_value` from `q33.c`.

```c
int max_adjacent_change(const int arr[], int size) {
    int max_diff = abs_value(arr[1] - arr[0]);

    for (int i = 2; i < size; i++) {
        int diff = abs_value(arr[i] - arr[i - 1]);
        if (diff > max_diff) {
            max_diff = diff;
        }
    }

    return max_diff;
}
```

### 26. `print_moving_average_3`
- **Signature:** `void print_moving_average_3(const int arr[], int size)`
- **Description:** Prints 3-sample moving averages with 1 decimal place.
- **Parameters:** `arr` — read-only integer array (`size >= 3`); `size` — number of elements.
- **Return Value:** None (`void`).
- **Source File:** [`q35.c`](q35.c)

```c
void print_moving_average_3(const int arr[], int size) {
    for (int i = 2; i < size; i++) {
        double avg = (arr[i - 2] + arr[i - 1] + arr[i]) / 3.0;
        if (i > 2) {
            printf(" ");
        }
        printf("%.1f", avg);
    }
    printf("\n");
}
```

### 27. `find_min_index`
- **Signature:** `int find_min_index(const int arr[], int size)`
- **Description:** Returns the first index of the minimum value in a non-empty array.
- **Parameters:** `arr` — read-only integer array (`size >= 1`); `size` — number of elements.
- **Return Value:** First index achieving the minimum (`int`).
- **Source File:** [`q36.c`](q36.c)

```c
int find_min_index(const int arr[], int size) {
    int min_idx = 0;

    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[min_idx]) {
            min_idx = i;
        }
    }

    return min_idx;
}
```

### 28. `find_max_index`
- **Signature:** `int find_max_index(const int arr[], int size)`
- **Description:** Returns the first index of the maximum value in a non-empty array.
- **Parameters:** `arr` — read-only integer array (`size >= 1`); `size` — number of elements.
- **Return Value:** First index achieving the maximum (`int`).
- **Source File:** [`q36.c`](q36.c)

```c
int find_max_index(const int arr[], int size) {
    int max_idx = 0;

    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[max_idx]) {
            max_idx = i;
        }
    }

    return max_idx;
}
```

### 29. `find_spike_fault_window`
- **Signature:** `int find_spike_fault_window(const int arr[], int size, int limit)`
- **Description:** Finds the first 5-sample window with at least 3 samples strictly above `limit`.
- **Parameters:** `arr` — read-only sample array; `size` — number of samples (`>= 5`); `limit` — spike threshold.
- **Return Value:** Start index of first faulty window, or `-1` if none (`int`).
- **Source File:** [`q37.c`](q37.c)
- **Note:** Requires `#define WINDOW_SIZE 5` and `#define SPIKE_THRESHOLD_COUNT 3` from `q37.c`.

```c
int find_spike_fault_window(const int arr[], int size, int limit) {
    for (int start = 0; start <= size - WINDOW_SIZE; start++) {
        int spikes = 0;
        for (int offset = 0; offset < WINDOW_SIZE; offset++) {
            if (arr[start + offset] > limit) {
                spikes++;
            }
        }
        if (spikes >= SPIKE_THRESHOLD_COUNT) {
            return start;
        }
    }

    return -1;
}
```

### 30. `max_of`
- **Signature:** `int max_of(const int data[], int length)`
- **Description:** Repaired maximum finder seeded from `data[0]` (works on all-negative arrays).
- **Parameters:** `data` — read-only integer array (`length >= 1`); `length` — number of elements.
- **Return Value:** Maximum element (`int`).
- **Source File:** [`q38.c`](q38.c)

```c
int max_of(const int data[], int length) {
    int maximum = data[0];

    for (int i = 1; i < length; i++) {
        if (data[i] > maximum) {
            maximum = data[i];
        }
    }

    return maximum;
}
```

### 31. `print_adjacent_diffs`
- **Signature:** `void print_adjacent_diffs(const int arr[], int size)`
- **Description:** Prints `arr[i] - arr[i - 1]` for `i = 1..size - 1` on one line.
- **Parameters:** `arr` — read-only integer array (`size >= 2`); `size` — number of elements.
- **Return Value:** None (`void`).
- **Source File:** [`q47.c`](q47.c)

```c
void print_adjacent_diffs(const int arr[], int size) {
    for (int i = 1; i < size; i++) {
        if (i > 1) {
            printf(" ");
        }
        printf("%d", arr[i] - arr[i - 1]);
    }
    printf("\n");
}
```

### 32. `manual_strlen`
- **Signature:** `int manual_strlen(const char s[])`
- **Description:** Computes the length of a NUL-terminated string without `<string.h>`.
- **Parameters:** `s` — read-only NUL-terminated C string.
- **Return Value:** Character count before `'\0'` (`int`).
- **Source Files:** [`q48.c`](q48.c), [`q52.c`](q52.c)
- **Note:** Variant in `q48.c` also stops at `'\n'` or `'\r'`.

```c
int manual_strlen(const char s[]) {
    int length = 0;

    while (s[length] != '\0') {
        length++;
    }

    return length;
}
```

### 33. `strip_newline`
- **Signature:** `void strip_newline(char s[])`
- **Description:** Strips a trailing `'\n'` (and preceding `'\r'`, if present) from a `fgets` buffer.
- **Parameters:** `s` — mutable NUL-terminated string buffer.
- **Return Value:** None (`void`).
- **Source Files:** [`q41.c`](q41.c), [`q49.c`](q49.c), [`q52.c`](q52.c)

```c
void strip_newline(char s[]) {
    int i = 0;

    while (s[i] != '\0') {
        if (s[i] == '\n') {
            s[i] = '\0';
            break;
        }
        i++;
    }

    if (i > 0 && s[i - 1] == '\r') {
        s[i - 1] = '\0';
    }
}
```

### 34. `strip_and_drain`
- **Signature:** `void strip_and_drain(char s[])`
- **Description:** Strips trailing `'\n'`/`'\r'` and drains excess input through `'\n'`/`EOF` if a line overflowed the buffer.
- **Parameters:** `s` — mutable NUL-terminated string buffer read by `fgets`.
- **Return Value:** None (`void`).
- **Source Files:** [`q50.c`](q50.c), [`q51.c`](q51.c), [`q56.c`](q56.c), [`q58.c`](q58.c)

```c
void strip_and_drain(char s[]) {
    int found_newline = 0;
    int i = 0;

    while (s[i] != '\0') {
        if (s[i] == '\n') {
            s[i] = '\0';
            found_newline = 1;
            break;
        }
        i++;
    }

    if (i > 0 && s[i - 1] == '\r') {
        s[i - 1] = '\0';
    }

    if (!found_newline) {
        int ch = getchar();
        while (ch != '\n' && ch != EOF) {
            ch = getchar();
        }
    }
}
```

### 35. `is_palindrome`
- **Signature:** `int is_palindrome(const char s[])`
- **Description:** Case-sensitive two-index palindrome check on a NUL-terminated string.
- **Parameters:** `s` — read-only NUL-terminated C string.
- **Return Value:** `1` if palindrome, `0` otherwise (`int`).
- **Source File:** [`q52.c`](q52.c)
- **Note:** Calls `manual_strlen` from `q52.c`.

```c
int is_palindrome(const char s[]) {
    int left = 0;
    int right = manual_strlen(s) - 1;

    while (left < right) {
        if (s[left] != s[right]) {
            return 0;
        }
        left++;
        right--;
    }

    return 1;
}
```

### 36. `find_first`
- **Signature:** `int find_first(const int arr[], int size, int target)`
- **Description:** Early-return linear search for the first index equal to `target`.
- **Parameters:** `arr` — read-only integer array; `size` — number of elements; `target` — value to find.
- **Return Value:** First matching index, or `-1` if not found (`int`).
- **Source Files:** [`q53.c`](q53.c), [`q58.c`](q58.c)

```c
int find_first(const int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }

    return -1;
}
```

### 37. `find_last`
- **Signature:** `int find_last(const int arr[], int size, int target)`
- **Description:** Reverse linear search for the last index equal to `target`.
- **Parameters:** `arr` — read-only integer array; `size` — number of elements; `target` — value to find.
- **Return Value:** Last matching index, or `-1` if not found (`int`).
- **Source File:** [`q58.c`](q58.c)

```c
int find_last(const int arr[], int size, int target) {
    for (int i = size - 1; i >= 0; i--) {
        if (arr[i] == target) {
            return i;
        }
    }

    return -1;
}
```
---

## Essential Standard C Functions & Reusable Templates

### 38. `print_array`
- **Signature:** `void print_array(const int arr[], int size)`
- **Description:** Prints any integer array of length `size` on a single line.
- **Parameters:** `arr` — read-only integer array; `size` — number of elements.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
#include <stdio.h>

void print_array(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
```

### 39. `array_sum`
- **Signature:** `int array_sum(const int arr[], int size)`
- **Description:** Returns the sum of all elements in an integer array of length `size`.
- **Parameters:** `arr` — read-only integer array; `size` — number of elements.
- **Return Value:** Sum of elements (`int`).
- **Source:** Chapter Template

```c
int array_sum(const int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}
```

### 40. `reverse_array`
- **Signature:** `void reverse_array(int arr[], int size)`
- **Description:** Reverses an integer array in place by swapping symmetric elements from both ends.
- **Parameters:** `arr` — integer array to reverse; `size` — number of elements.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
void reverse_array(int arr[], int size) {
    for (int i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}
```

### 41. `fgets`
- **Signature:** `char *fgets(char *str, int count, FILE *stream)`
- **Description:** Safely reads a line of text (including spaces) into a fixed-size `char` buffer without buffer overflow.
- **Parameters:** `str` — destination buffer; `count` — buffer size (`sizeof(str)`); `stream` — `stdin` or open `FILE *`.
- **Return Value:** `str` on success, `NULL` on EOF or error.
- **Source:** Standard Library (`<stdio.h>`)

```c
#include <stdio.h>
#include <string.h>

char line[100];
if (fgets(line, sizeof(line), stdin) != NULL) {
    line[strcspn(line, "\n")] = '\0'; // strip trailing newline
}
```
