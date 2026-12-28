# 18 — About the Course (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_No custom helper functions extracted from `.c`/`.h` files in this folder yet._

---

## Essential Program & Header Reference Templates

### 1. Standard C Entry Point (`main(void)`)
- **Signature:** `int main(void)`
- **Description:** Standard portable entry point for standalone course exercises and labs.
- **Parameters:** None (`void`).
- **Return Value:** Exit status (`0` indicates success).
- **Source:** Standard C Template

```c
#include <stdio.h>

int main(void) {
    printf("Ready!\n");
    return 0;
}
```

### 2. Command-Line Entry Point (`main(int argc, char *argv[])`)
- **Signature:** `int main(int argc, char *argv[])`
- **Description:** Entry point for programs that accept command-line arguments.
- **Parameters:** `argc` — argument count; `argv` — array of argument strings (`argv[0]` is program name).
- **Return Value:** Exit status (`0` on success, non-zero on error).
- **Source:** Standard C Template

```c
#include <stdio.h>

int main(int argc, char *argv[]) {
    for (int i = 0; i < argc; i++) {
        printf("argv[%d] = %s\n", i, argv[i]);
    }
    return 0;
}
```

### 3. Header Include Guard Template
- **Signature:** `#ifndef MY_UTILS_H ... #define MY_UTILS_H ... #endif`
- **Description:** Prevents duplicate declarations when a `.h` header file is included multiple times in a multi-file C project.
- **Parameters:** Unique macro name matching the header filename.
- **Return Value:** Preprocessor directive (compile-time).
- **Source:** Standard C Template

```c
#ifndef MY_UTILS_H
#define MY_UTILS_H

int add(int a, int b);

#endif /* MY_UTILS_H */
```
