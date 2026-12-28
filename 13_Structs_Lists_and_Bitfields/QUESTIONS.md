# Unit 13 — Structs, Lists, and Bitfields — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: רשומות, רשימות ושדות סיביות](https://teach.tom-cohen.com/courses/c-programming/structs/practice)

**Summary:** 21 questions | 0 solved | 21 missing

---

## Basic

### A copy of a struct `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u13-01](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-01)

What does this program print?

```c
#include <stdio.h>

struct point {
    int x;
    int y;
};

int main(void) {
    struct point p = {3, 4};
    struct point q = p;
    q.x = 10;
    p.y = p.y + q.x;
    printf("p = (%d, %d)\n", p.x, p.y);
    printf("q = (%d, %d)\n", q.x, q.y);
    return 0;
}
```

### Three errors `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u13-02](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-02)

A stores program compares the counts of two parts. Find the three errors and fix them.

```c
struct part {
    char code[10];
    int count;
}

int main(void) {
    struct part a, b;
    scanf("%9s %d", &a.code, &a.count);
    scanf("%9s %d", &b.code, &b.count);
    if (a == b) {
        printf("same\n");
    }
    return 0;
}
```

> **Hint:**
> Look at the end of the definition, at `scanf` for a `char` array, and at `==`.

### Same fields, different size `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u13-03](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-03)

Both structs have one `int` and two `char` fields. Why does `sizeof` give different results?

```c
#include <stdio.h>

struct a {
    char c;
    int n;
    char d;
};

struct b {
    int n;
    char c;
    char d;
};

int main(void) {
    printf("sizeof(struct a) = %zu\n", sizeof(struct a));
    printf("sizeof(struct b) = %zu\n", sizeof(struct b));
    return 0;
}
```

> **Hint:**
> An `int` must start at an address divisible by 4.

### Dot or arrow `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u13-04](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-04)

Given `Reading r; Reading *p = &r; Reading log[3];` where `Reading` has a field `value`, which expressions are correct? `r.value`, `r->value`, `p.value`, `p->value`, `(*p).value`, `*p.value`, `log[1].value`, `log.value[1]`, `(log + 1)->value`.

### Copy or address `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u13-05](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-05)

What does this program print? Which function changes `a`?

```c
#include <stdio.h>

typedef struct {
    int x;
    int y;
} Point;

void moveCopy(Point p) {
    p.x = 0;
    printf("inside moveCopy: (%d, %d)\n", p.x, p.y);
}

void moveReal(Point *p) {
    p->y = 0;
}

int main(void) {
    Point a = {5, 7};
    moveCopy(a);
    printf("after moveCopy: (%d, %d)\n", a.x, a.y);
    moveReal(&a);
    printf("after moveReal: (%d, %d)\n", a.x, a.y);
    return 0;
}
```

### The order of a list `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u13-06](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-06)

What does this program print?

```c
#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int val;
    struct node *next;
} Node;

Node *pushFront(Node *head, int val) {
    Node *n = malloc(sizeof(Node));
    if (n == NULL) return head;
    n->val = val;
    n->next = head;
    return n;
}

int main(void) {
    Node *head = NULL;
    for (int i = 1; i <= 4; i++) {
        head = pushFront(head, i * i);
    }
    for (Node *p = head; p != NULL; p = p->next) {
        printf("%d ", p->val);
    }
    printf("\n");
    printf("second: %d\n", head->next->val);
    while (head != NULL) {
        Node *next = head->next;
        free(head);
        head = next;
    }
    return 0;
}
```

### Values that do not fit `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u13-07](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-07)

What does this program print?

```c
#include <stdio.h>

typedef struct {
    unsigned int on : 1;
    unsigned int mode : 2;
    unsigned int level : 4;
} Lamp;

int main(void) {
    Lamp l = {0};
    unsigned int m = 5, v = 20;
    l.on = 1;
    l.mode = m;     /* 5 is 101 in binary */
    l.level = v;    /* 20 is 10100 in binary */
    printf("on %u, mode %u, level %u\n", l.on, l.mode, l.level);
    return 0;
}
```

> **Hint:**
> A field of k bits keeps only the low k bits of the value.

### Two names for the same two bytes `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u13-19](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-19)

A union shares its memory between a 16-bit value and an array of two bytes. What does the program print on a PC, which stores the low byte first?

```c
#include <stdio.h>
#include <stdint.h>

union word {
    uint16_t value;
    uint8_t byte[2];
};

int main(void) {
    union word w;
    w.value = 0x1234;
    printf("%zu bytes\n", sizeof w);
    printf("%02X %02X\n", (unsigned)w.byte[0], (unsigned)w.byte[1]);
    w.byte[0] = 0xFF;
    printf("%04X\n", (unsigned)w.value);
    return 0;
}
```

---

## Advanced

### Run time of a machine `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u13-08](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-08)

A machine logs its start and end times as hours, minutes and seconds on the same day. Define `typedef struct { int h, m, s; } Time;`, write `int toSeconds(Time t)` and `Time fromSeconds(int total)`, and print the run time as `hh:mm:ss`.

> **Hint:**
> Convert both times to seconds, subtract, and convert back with `/` and `%`.

### Sensors above the average `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u13-09](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-09)

Read 5 records of `typedef struct { int id; double value; } Sensor;` (id and value on each line). Print the average and every sensor whose value is above it.

### Find a part by its id `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u13-10](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-10)

Write `Part *findById(Part a[], int n, int id)` that returns the address of the part with this id, or `NULL`. Use it to take one part out of stock, and show that the array itself changed.

> **Hint:**
> Return `&a[i]`, not `a[i]`.

### Experiment 18, sorted `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u13-11](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-11)

Extend lab experiment 18: given an array of `Student` records (id, name, average), sort them with `qsort` by average from high to low, equal averages by the smaller id first, and print each with "passed" (55 or more) or "did not pass".

> **Hint:**
> The compare function compares averages first, and ids only when the averages are equal.

### Add at the end of a list `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u13-12](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-12)

Jobs must run in the order they arrive, so new jobs go at the end. Write `Node *pushBack(Node *head, int val)` and `int length(const Node *head)`. Push 7, 3, 9, 1 and print the list and its length.

> **Hint:**
> Walk until `p->next` is `NULL`, not until `p` is `NULL`.

### Keep the list sorted `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u13-13](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-13)

Write `Node *insertSorted(Node *head, int val)` that inserts a value so the list stays in ascending order. Insert 40, 10, 30, 50, 5, 30 and print the list after each insert.

> **Hint:**
> Two cases: the new value goes before the head, or after some node `p`.

### A date in 16 bits `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u13-14](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-14)

The FAT file system, used on SD cards and USB drives, stores the date of a file in 16 bits: day in 5 bits, month in 4 bits, years since 1980 in 7 bits. Write a bit-field struct `PackedDate`, store 24/12/2026 and print it. Which is the last year that fits?

### An inspection decision tree `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u13-20](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-20)

A quality station works by these rules: a part that passed the test is shipped. A part that failed is repaired if the repair costs less than a new part, and otherwise it is scrapped. Store the rules as a binary decision tree with `yes` and `no` pointers. Read answers (`y` or `n`), print each question with its answer, and print the decision and how many questions were asked. Test with `n n`.

> **Hint:**
> Two nodes are questions and three are decisions. A decision has `NULL` in both pointers.

### Records reserved at run time `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u13-21](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-21)

The user types how many motors were measured, and then an id and a current in amperes for each one. Reserve an array of structs of exactly that size with `malloc`. Print the average current and the motors above it, then free the memory.

> **Hint:**
> `n * sizeof(struct motor)` bytes. After that `m[i].amps` works as in an ordinary array.

---

## Challenge

### LeetCode 206: Reverse Linked List `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u13-15](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-15)

Reverse a singly linked list and return the new head. Examples: [1,2,3,4,5] becomes [5,4,3,2,1]; [1,2] becomes [2,1]; [] stays []. Use no extra array.

> **Hint:**
> Keep three pointers: the previous node, the current one, and the next one before you change `next`.

### LeetCode 876: Middle of the Linked List `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u13-16](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-16)

Return the middle node of a linked list. With an even number of nodes, return the second of the two middle nodes. Examples: [1,2,3,4,5] gives 3; [1,2,3,4,5,6] gives 4. Walk the list only once.

> **Hint:**
> Two pointers: one moves one node per step, the other two nodes.

### LeetCode 21: Merge Two Sorted Lists `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u13-17](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-17)

Merge two sorted linked lists into one sorted list by relinking their nodes (no new nodes). Example: [1,2,4] and [1,3,4] give [1,1,2,3,4,4].

> **Hint:**
> A dummy node in front of the result saves the special case of an empty result list.

### LeetCode 141: Linked List Cycle `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u13-18](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-18)

A bug made the last node of a list point back to an earlier node, so a loop over the list never ends. Write `bool hasCycle(struct ListNode *head)` that detects this with O(1) extra memory.

> **Hint:**
> Two runners on a circular track: the faster one eventually laps the slower one.
