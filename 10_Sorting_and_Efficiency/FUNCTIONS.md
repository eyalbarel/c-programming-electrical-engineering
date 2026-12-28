# 10 — Sorting and Efficiency (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_No custom helper functions extracted from `.c`/`.h` files in this folder yet._

---

## Essential Sorting, Searching & Standard C Templates

### 1. `bubble_sort`
- **Signature:** `void bubble_sort(int arr[], int n)`
- **Description:** Sorts an integer array in ascending order with early exit when already sorted (`O(n^2)` worst, `O(n)` best).
- **Parameters:** `arr` — array to sort in place; `n` — number of elements.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
void bubble_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
                swapped = 1;
            }
        }
        if (!swapped) {
            break;
        }
    }
}
```

### 2. `selection_sort`
- **Signature:** `void selection_sort(int arr[], int n)`
- **Description:** Repeatedly selects the smallest unsorted element and swaps it into place (`O(n^2)`).
- **Parameters:** `arr` — array to sort in place; `n` — number of elements.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
void selection_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            int tmp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx] = tmp;
        }
    }
}
```

### 3. `insertion_sort`
- **Signature:** `void insertion_sort(int arr[], int n)`
- **Description:** Inserts each element into its proper position within the sorted left prefix (`O(n^2)` worst, fast on nearly sorted data).
- **Parameters:** `arr` — array to sort in place; `n` — number of elements.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
void insertion_sort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}
```

### 4. `binary_search`
- **Signature:** `int binary_search(const int arr[], int n, int target)`
- **Description:** Finds `target` in an ascending sorted array in `O(log n)` time.
- **Parameters:** `arr` — sorted array; `n` — array length; `target` — value to find.
- **Return Value:** Index of `target` if found, or `-1` if absent.
- **Source:** Chapter Template

```c
int binary_search(const int arr[], int n, int target) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}
```

### 5. `qsort`
- **Signature:** `void qsort(void *base, size_t nmemb, size_t size, int (*compar)(const void *, const void *))`
- **Description:** Standard C generic array sorter (`O(n log n)` average) using a user-supplied comparator function.
- **Parameters:** `base` — array pointer; `nmemb` — element count; `size` — size of each element; `compar` — comparator returning `<0`, `0`, or `>0`.
- **Return Value:** None (`void`).
- **Source:** Standard Library (`<stdlib.h>`)

```c
#include <stdlib.h>

int cmp_int_asc(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

/* Usage: qsort(arr, n, sizeof(arr[0]), cmp_int_asc); */
```
