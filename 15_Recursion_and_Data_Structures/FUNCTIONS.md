# 15 — Recursion and Data Structures (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_No custom helper functions extracted from `.c`/`.h` files in this folder yet._

---

## Essential Recursion & Data Structure Templates

### 1. `factorial_rec`
- **Signature:** `unsigned long long factorial_rec(unsigned int n)`
- **Description:** Computes `n!` recursively with base case `n <= 1`.
- **Parameters:** `n` — non-negative integer.
- **Return Value:** `n!` as `unsigned long long`.
- **Source:** Chapter Template

```c
unsigned long long factorial_rec(unsigned int n) {
    if (n <= 1) {
        return 1;
    }
    return n * factorial_rec(n - 1);
}
```

### 2. `fibonacci_rec`
- **Signature:** `int fibonacci_rec(int n)`
- **Description:** Computes the `n`-th Fibonacci number recursively (`fib(0) = 0`, `fib(1) = 1`).
- **Parameters:** `n` — non-negative term index.
- **Return Value:** `n`-th Fibonacci number (`int`).
- **Source:** Chapter Template

```c
int fibonacci_rec(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci_rec(n - 1) + fibonacci_rec(n - 2);
}
```

### 3. `sum_array_rec`
- **Signature:** `int sum_array_rec(const int arr[], int n)`
- **Description:** Sums the first `n` elements of `arr` recursively.
- **Parameters:** `arr` — integer array; `n` — element count.
- **Return Value:** Sum of elements (`int`).
- **Source:** Chapter Template

```c
int sum_array_rec(const int arr[], int n) {
    if (n <= 0) {
        return 0;
    }
    return arr[n - 1] + sum_array_rec(arr, n - 1);
}
```

### 4. `binary_search_rec`
- **Signature:** `int binary_search_rec(const int arr[], int left, int right, int target)`
- **Description:** Recursively searches a sorted array slice `[left..right]` for `target`.
- **Parameters:** `arr` — sorted array; `left`, `right` — inclusive bounds; `target` — value to locate.
- **Return Value:** Index of `target`, or `-1` if not found.
- **Source:** Chapter Template

```c
int binary_search_rec(const int arr[], int left, int right, int target) {
    if (left > right) {
        return -1;
    }
    int mid = left + (right - left) / 2;
    if (arr[mid] == target) {
        return mid;
    }
    if (arr[mid] < target) {
        return binary_search_rec(arr, mid + 1, right, target);
    }
    return binary_search_rec(arr, left, mid - 1, target);
}
```

### 5. `stack_push` / `stack_pop`
- **Signature:** `int stack_push(Stack *s, int val)` / `int stack_pop(Stack *s, int *out)`
- **Description:** LIFO stack push/pop operations using a fixed-capacity array.
- **Parameters:** `s` — pointer to `Stack`; `val` — value to push; `out` — output pointer for popped value.
- **Return Value:** `1` on success, `0` on overflow/underflow.
- **Source:** Chapter Template

```c
#define STACK_CAP 64

typedef struct {
    int items[STACK_CAP];
    int top; // initialize to 0
} Stack;

int stack_push(Stack *s, int val) {
    if (s->top >= STACK_CAP) return 0;
    s->items[s->top++] = val;
    return 1;
}

int stack_pop(Stack *s, int *out) {
    if (s->top <= 0) return 0;
    *out = s->items[--s->top];
    return 1;
}
```

### 6. `queue_enqueue` / `queue_dequeue`
- **Signature:** `int queue_enqueue(Queue *q, int val)` / `int queue_dequeue(Queue *q, int *out)`
- **Description:** FIFO circular-buffer queue enqueue/dequeue operations.
- **Parameters:** `q` — pointer to `Queue`; `val` — value to enqueue; `out` — output pointer for dequeued value.
- **Return Value:** `1` on success, `0` when full or empty.
- **Source:** Chapter Template

```c
#define QUEUE_CAP 64

typedef struct {
    int items[QUEUE_CAP];
    int head, tail, count; // initialize all to 0
} Queue;

int queue_enqueue(Queue *q, int val) {
    if (q->count >= QUEUE_CAP) return 0;
    q->items[q->tail] = val;
    q->tail = (q->tail + 1) % QUEUE_CAP;
    q->count++;
    return 1;
}

int queue_dequeue(Queue *q, int *out) {
    if (q->count <= 0) return 0;
    *out = q->items[q->head];
    q->head = (q->head + 1) % QUEUE_CAP;
    q->count--;
    return 1;
}
```
