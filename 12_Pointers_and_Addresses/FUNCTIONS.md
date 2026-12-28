# 12 — Pointers and Addresses (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_No custom helper functions extracted from `.c`/`.h` files in this folder yet._

---

## Essential Memory & Pointer Functions

### 1. `malloc`
- **Signature:** `void *malloc(size_t size)`
- **Description:** Allocates `size` bytes of uninitialized memory on the heap (always check for `NULL` and call `free`).
- **Parameters:** `size` — number of bytes to allocate.
- **Return Value:** Pointer to allocated memory, or `NULL` on allocation failure.
- **Source:** Standard Library (`<stdlib.h>`)

```c
#include <stdlib.h>

int n = 10;
int *arr = malloc((size_t)n * sizeof(*arr));
if (arr != NULL) {
    /* use arr[0..n-1] */
    free(arr);
}
```

### 2. `calloc`
- **Signature:** `void *calloc(size_t nmemb, size_t size)`
- **Description:** Allocates an array of `nmemb` elements of `size` bytes each and zero-initializes all bytes.
- **Parameters:** `nmemb` — number of elements; `size` — byte size per element.
- **Return Value:** Pointer to zeroed memory, or `NULL` on failure.
- **Source:** Standard Library (`<stdlib.h>`)

```c
#include <stdlib.h>

int *zeros = calloc(10, sizeof(*zeros));
if (zeros != NULL) {
    free(zeros);
}
```

### 3. `realloc`
- **Signature:** `void *realloc(void *ptr, size_t new_size)`
- **Description:** Resizes an existing heap allocation while preserving its data (assign to a temporary pointer first).
- **Parameters:** `ptr` — pointer from `malloc`/`calloc`/`realloc` (or `NULL`); `new_size` — new byte size.
- **Return Value:** Pointer to resized block, or `NULL` on failure (original `ptr` stays valid).
- **Source:** Standard Library (`<stdlib.h>`)

```c
#include <stdlib.h>

int *tmp = realloc(arr, 20 * sizeof(*arr));
if (tmp != NULL) {
    arr = tmp;
}
```

### 4. `free`
- **Signature:** `void free(void *ptr)`
- **Description:** Releases heap memory previously allocated by `malloc`, `calloc`, or `realloc`.
- **Parameters:** `ptr` — heap pointer (safe if `NULL`; set `ptr = NULL;` afterward to prevent dangling pointers).
- **Return Value:** None (`void`).
- **Source:** Standard Library (`<stdlib.h>`)

```c
#include <stdlib.h>

free(arr);
arr = NULL;
```

### 5. `memcpy` / `memset`
- **Signature:** `void *memcpy(void *dst, const void *src, size_t n)` / `void *memset(void *dst, int val, size_t n)`
- **Description:** Copies `n` raw bytes between non-overlapping buffers (`memcpy`) or fills `n` bytes with a byte value (`memset`).
- **Parameters:** `dst` — target memory; `src` — source memory; `val` — fill byte; `n` — byte count.
- **Return Value:** Pointer to `dst`.
- **Source:** Standard Library (`<string.h>`)

```c
#include <string.h>

int a[5] = {1, 2, 3, 4, 5};
int b[5];
memcpy(b, a, sizeof(a));
memset(a, 0, sizeof(a)); // zero all bytes of a
```

### 6. `min_max_ptr`
- **Signature:** `void min_max_ptr(const int *arr, int n, int *min_out, int *max_out)`
- **Description:** Returns both minimum and maximum of an array via output pointer parameters.
- **Parameters:** `arr` — pointer to first element; `n` — array length (`n > 0`); `min_out`, `max_out` — output pointers.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
void min_max_ptr(const int *arr, int n, int *min_out, int *max_out) {
    *min_out = arr[0];
    *max_out = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < *min_out) *min_out = arr[i];
        if (arr[i] > *max_out) *max_out = arr[i];
    }
}
```
