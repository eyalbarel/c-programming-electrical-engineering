# 09 — 2D Arrays (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

## Extracted Helper Functions from Course Files

### 1. `get_arr`
- **Signature:** `int get_arr(int data[])`
- **Description:** Reads 8 integers from standard input into `data`.
- **Parameters:** `data` — array of at least 8 integers to fill.
- **Return Value:** Declared `int` in `13.c` (prefer `void` or `return 0;` to avoid `-Wreturn-type`).
- **Source File:** [`13.c`](13.c)

```c
int get_arr(int data[]) {
    for (int i = 0; i < 8; i++) {
        scanf_s("%d", &data[i]);
    }
    return 0;
}
```

### 2. `sort_list`
- **Signature:** `int sort_list(int data[], int size)`
- **Description:** Sorts an integer array of length `size` in ascending order using selection sort.
- **Parameters:** `data` — integer array (sorted in place); `size` — number of elements.
- **Return Value:** Declared `int` in `13.c` (prefer `void` or `return 0;`).
- **Source File:** [`13.c`](13.c)

```c
int sort_list(int data[], int size) {
    int temp_index;
    int swap_val;

    for (int i = 0; i < size - 1; i++) {
        temp_index = i;

        for (int j = i + 1; j < size; j++) {
            if (data[j] < data[temp_index]) {
                temp_index = j;
            }
        }

        if (temp_index != i) {
            swap_val = data[i];
            data[i] = data[temp_index];
            data[temp_index] = swap_val;
        }
    }
    return 0;
}
```

### 3. `getNsort`
- **Signature:** `void getNsort(int data[])`
- **Description:** Reads 5 integers and inserts each into `data` in ascending order (online insertion sort).
- **Parameters:** `data` — array of 5 integers updated in place.
- **Return Value:** None (`void`).
- **Source File:** [`14.c`](14.c)

```c
void getNsort(int data[]) {
    for (int i = 0; i < 5; i++) {
        int n;
        scanf_s("%d", &n);

        if (i == 0) {
            data[0] = n;
        } else {
            int j = i - 1;
            while (j >= 0 && data[j] > n) {
                data[j + 1] = data[j];
                j--;
            }
            data[j + 1] = n;
        }
    }
}
```

---

## Essential 2D Array Templates

### 4. `print_matrix`
- **Signature:** `void print_matrix(int rows, int cols, const int mat[rows][cols])`
- **Description:** Prints a 2D integer matrix formatted in aligned rows and columns.
- **Parameters:** `rows` — row count; `cols` — column count; `mat` — 2D integer array.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
#include <stdio.h>

void print_matrix(int rows, int cols, const int mat[rows][cols]) {
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            printf("%4d", mat[r][c]);
        }
        printf("\n");
    }
}
```

### 5. `sum_matrix`
- **Signature:** `int sum_matrix(int rows, int cols, const int mat[rows][cols])`
- **Description:** Calculates the sum of all elements in a `rows x cols` integer matrix.
- **Parameters:** `rows` — row count; `cols` — column count; `mat` — 2D integer array.
- **Return Value:** Sum of all elements (`int`).
- **Source:** Chapter Template

```c
int sum_matrix(int rows, int cols, const int mat[rows][cols]) {
    int sum = 0;
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            sum += mat[r][c];
        }
    }
    return sum;
}
```

### 6. `sum_main_diagonal`
- **Signature:** `int sum_main_diagonal(int n, const int mat[n][n])`
- **Description:** Sums the main diagonal (`mat[i][i]`) of an `n x n` square matrix.
- **Parameters:** `n` — matrix dimension; `mat` — `n x n` matrix.
- **Return Value:** Trace / main diagonal sum (`int`).
- **Source:** Chapter Template

```c
int sum_main_diagonal(int n, const int mat[n][n]) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += mat[i][i];
    }
    return sum;
}
```

### 7. `transpose_matrix`
- **Signature:** `void transpose_matrix(int rows, int cols, const int src[rows][cols], int dst[cols][rows])`
- **Description:** Transposes a `rows x cols` matrix into a `cols x rows` destination matrix (`dst[c][r] = src[r][c]`).
- **Parameters:** `rows`, `cols` — dimensions of `src`; `src` — input matrix; `dst` — output transposed matrix.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
void transpose_matrix(int rows, int cols, const int src[rows][cols], int dst[cols][rows]) {
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            dst[c][r] = src[r][c];
        }
    }
}
```
