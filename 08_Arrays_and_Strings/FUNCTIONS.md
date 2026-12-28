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

## Essential Standard C Functions & Reusable Templates

### 13. `print_array`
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

### 14. `array_sum`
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

### 15. `reverse_array`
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

### 16. `fgets`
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
