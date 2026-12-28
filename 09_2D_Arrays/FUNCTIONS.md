# 09 — 2D Arrays (`FUNCTIONS.md`)

> Back to [All Functions](../ALL_FUNCTIONS.md)

## Extracted Custom Helper Functions

### 1. `get_arr`
- **Signature:** `int get_arr(int data[])`
- **Source File:** [`13.c`](13.c)

```c
int get_arr(int data[]) {
    for (int i = 0; i < 8; i++) {
        scanf_s("%d", &data[i]);
    }
}
```

### 2. `sort_list`
- **Signature:** `int sort_list(int data[], int size)`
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
}
```

### 3. `getNsort`
- **Signature:** `void getNsort(int data[])`
- **Source File:** [`14.c`](14.c)

```c
void getNsort(int data[]) {
    for (int i = 0; i < 5; i++) {
        int n;
        scanf_s("%d", &n);

        if (i == 0) {
            data[0] = n;
        }
        else {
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
