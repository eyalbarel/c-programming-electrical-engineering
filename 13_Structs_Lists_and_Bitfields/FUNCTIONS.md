# 13 — Structs, Lists, and Bitfields (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_No custom helper functions extracted from `.c`/`.h` files in this folder yet._

---

## Essential Struct, Linked-List & Bitfield Templates

### 1. `print_student` (Struct & Arrow Operator `->`)
- **Signature:** `void print_student(const Student *s)`
- **Description:** Defines a `typedef struct` and passes it efficiently by `const` pointer using `->`.
- **Parameters:** `s` — pointer to a `Student` struct.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
#include <stdio.h>

typedef struct {
    int id;
    char name[40];
    double grade;
} Student;

void print_student(const Student *s) {
    printf("ID: %d | Name: %s | Grade: %.2f\n", s->id, s->name, s->grade);
}
```

### 2. `push_front` (Singly Linked List Insert)
- **Signature:** `Node *push_front(Node *head, int value)`
- **Description:** Allocates a new node and prepends it to the front of a singly linked list.
- **Parameters:** `head` — current list head (or `NULL`); `value` — data to store.
- **Return Value:** New head pointer (or original `head` if allocation fails).
- **Source:** Chapter Template

```c
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *push_front(Node *head, int value) {
    Node *node = malloc(sizeof(*node));
    if (node == NULL) {
        return head;
    }
    node->data = value;
    node->next = head;
    return node;
}
```

### 3. `free_list` (Singly Linked List Cleanup)
- **Signature:** `void free_list(Node *head)`
- **Description:** Frees every node in a singly linked list without leaking memory.
- **Parameters:** `head` — head pointer of the list.
- **Return Value:** None (`void`).
- **Source:** Chapter Template

```c
#include <stdlib.h>

void free_list(Node *head) {
    while (head != NULL) {
        Node *next = head->next;
        free(head);
        head = next;
    }
}
```

### 4. `StatusReg` (Hardware Bitfield Struct)
- **Signature:** `typedef struct { unsigned int ready : 1; unsigned int error : 1; unsigned int mode : 2; } StatusReg;`
- **Description:** Packs hardware/control flags into compact bitfields inside a struct.
- **Parameters:** Bitfield members accessed like regular struct fields (`reg.ready`, `reg.mode`).
- **Return Value:** Struct type `StatusReg`.
- **Source:** Chapter Template

```c
typedef struct {
    unsigned int ready : 1; // 1 bit (0..1)
    unsigned int error : 1; // 1 bit (0..1)
    unsigned int mode  : 2; // 2 bits (0..3)
} StatusReg;
```

### 5. `set_bit` / `clear_bit` / `test_bit`
- **Signature:** `unsigned int set_bit(unsigned int reg, int bit)` / `clear_bit` / `int test_bit(unsigned int reg, int bit)`
- **Description:** Portable bitwise operations for setting, clearing, and testing individual register bits.
- **Parameters:** `reg` — unsigned integer register; `bit` — 0-based bit index.
- **Return Value:** Updated register (`set_bit`/`clear_bit`) or `0`/`1` (`test_bit`).
- **Source:** Chapter Template

```c
unsigned int set_bit(unsigned int reg, int bit) {
    return reg | (1U << bit);
}

unsigned int clear_bit(unsigned int reg, int bit) {
    return reg & ~(1U << bit);
}

int test_bit(unsigned int reg, int bit) {
    return (reg & (1U << bit)) != 0;
}
```
