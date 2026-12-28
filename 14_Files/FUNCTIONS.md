# 14 — Files (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_No custom helper functions extracted from `.c`/`.h` files in this folder yet._

---

## Essential File I/O Functions (`<stdio.h>`)

### 1. `fopen`
- **Signature:** `FILE *fopen(const char *filename, const char *mode)`
- **Description:** Opens a file stream in text (`"r"`, `"w"`, `"a"`) or binary (`"rb"`, `"wb"`, `"ab"`) mode.
- **Parameters:** `filename` — file path; `mode` — open mode string.
- **Return Value:** `FILE *` handle on success, or `NULL` if opening fails (always check!).
- **Source:** Standard Library (`<stdio.h>`)

```c
#include <stdio.h>

FILE *fp = fopen("data.txt", "r");
if (fp == NULL) {
    perror("fopen failed");
}
```

### 2. `fclose`
- **Signature:** `int fclose(FILE *stream)`
- **Description:** Flushes any buffered output and closes an open `FILE *` stream.
- **Parameters:** `stream` — open `FILE *` handle.
- **Return Value:** `0` on success, `EOF` on error.
- **Source:** Standard Library (`<stdio.h>`)

```c
#include <stdio.h>

fclose(fp);
fp = NULL;
```

### 3. `fprintf`
- **Signature:** `int fprintf(FILE *stream, const char *format, ...)`
- **Description:** Writes formatted text to an open file stream (same format specifiers as `printf`).
- **Parameters:** `stream` — output `FILE *` (or `stderr`); `format` — format string; `...` — values.
- **Return Value:** Number of characters written, or negative on error.
- **Source:** Standard Library (`<stdio.h>`)

```c
#include <stdio.h>

FILE *out = fopen("log.txt", "w");
if (out != NULL) {
    fprintf(out, "Sample %d: %.2f V\n", 1, 3.30);
    fclose(out);
}
```

### 4. `fscanf`
- **Signature:** `int fscanf(FILE *stream, const char *format, ...)`
- **Description:** Reads formatted data from an open file stream (check return value against expected item count).
- **Parameters:** `stream` — input `FILE *`; `format` — format string; `...` — destination pointers.
- **Return Value:** Number of items successfully parsed, or `EOF`.
- **Source:** Standard Library (`<stdio.h>`)

```c
#include <stdio.h>

int val;
while (fscanf(fp, "%d", &val) == 1) {
    printf("Read: %d\n", val);
}
```

### 5. `fgets` (Line-by-Line File Reading)
- **Signature:** `char *fgets(char *str, int count, FILE *stream)`
- **Description:** Reads a file one line at a time safely into a fixed-size buffer.
- **Parameters:** `str` — line buffer; `count` — `sizeof(str)`; `stream` — open `FILE *`.
- **Return Value:** `str` on success, `NULL` at EOF or error.
- **Source:** Standard Library (`<stdio.h>`)

```c
#include <stdio.h>

char line[256];
while (fgets(line, sizeof(line), fp) != NULL) {
    printf("%s", line);
}
```

### 6. `fread` / `fwrite`
- **Signature:** `size_t fread(void *ptr, size_t size, size_t count, FILE *stream)` / `size_t fwrite(const void *ptr, size_t size, size_t count, FILE *stream)`
- **Description:** Reads or writes raw binary blocks (such as arrays or structs) to/from a binary file (`"rb"` / `"wb"`).
- **Parameters:** `ptr` — data buffer; `size` — bytes per element; `count` — number of elements; `stream` — binary `FILE *`.
- **Return Value:** Number of full elements actually read or written.
- **Source:** Standard Library (`<stdio.h>`)

```c
#include <stdio.h>

int samples[4] = {100, 200, 300, 400};
FILE *bf = fopen("samples.bin", "wb");
if (bf != NULL) {
    fwrite(samples, sizeof(samples[0]), 4, bf);
    fclose(bf);
}
```
