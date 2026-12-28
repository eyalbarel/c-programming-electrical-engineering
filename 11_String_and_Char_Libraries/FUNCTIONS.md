# 11 — String and Char Libraries (`FUNCTIONS.md`)

> Back to [Master Function Index](../ALL_FUNCTIONS.md)

_Existing file (`1.c`) is currently empty — no custom helper functions extracted yet._

---

## Essential `<string.h>` & `<ctype.h>` Standard Functions

### 1. `strlen`
- **Signature:** `size_t strlen(const char *str)`
- **Description:** Returns the length of a null-terminated string (excluding `'\0'`).
- **Parameters:** `str` — null-terminated string.
- **Return Value:** Character count (`size_t`, print with `%zu`).
- **Source:** Standard Library (`<string.h>`)

```c
#include <string.h>

size_t len = strlen("Hello"); // 5
```

### 2. `strcpy` / `strncpy`
- **Signature:** `char *strcpy(char *dst, const char *src)` / `char *strncpy(char *dst, const char *src, size_t n)`
- **Description:** Copies a string from `src` into `dst` (`strncpy` limits copied bytes; always ensure `'\0'` termination).
- **Parameters:** `dst` — destination buffer; `src` — source string; `n` — max characters for `strncpy`.
- **Return Value:** Pointer to `dst`.
- **Source:** Standard Library (`<string.h>`)

```c
#include <string.h>

char dst[32];
strncpy(dst, "Circuit", sizeof(dst) - 1);
dst[sizeof(dst) - 1] = '\0';
```

### 3. `strcat` / `strncat`
- **Signature:** `char *strcat(char *dst, const char *src)` / `char *strncat(char *dst, const char *src, size_t n)`
- **Description:** Appends `src` onto the end of `dst` (use `strncat` to avoid buffer overflow).
- **Parameters:** `dst` — destination buffer with enough free space; `src` — string to append; `n` — max chars to append.
- **Return Value:** Pointer to `dst`.
- **Source:** Standard Library (`<string.h>`)

```c
#include <string.h>

char msg[32] = "Volt: ";
strncat(msg, "5V", sizeof(msg) - strlen(msg) - 1);
```

### 4. `strcmp` / `strncmp`
- **Signature:** `int strcmp(const char *s1, const char *s2)` / `int strncmp(const char *s1, const char *s2, size_t n)`
- **Description:** Compares two strings lexicographically (`0` means equal; `<0` if `s1 < s2`; `>0` if `s1 > s2`).
- **Parameters:** `s1`, `s2` — strings to compare; `n` — max characters to compare in `strncmp`.
- **Return Value:** `0` if equal, negative or positive integer otherwise.
- **Source:** Standard Library (`<string.h>`)

```c
#include <string.h>

if (strcmp(cmd, "exit") == 0) {
    /* strings match */
}
```

### 5. `strchr` / `strstr`
- **Signature:** `char *strchr(const char *str, int ch)` / `char *strstr(const char *haystack, const char *needle)`
- **Description:** Searches for the first occurrence of a character (`strchr`) or substring (`strstr`).
- **Parameters:** `str`/`haystack` — string to search; `ch` — character to find; `needle` — substring to find.
- **Return Value:** Pointer to first match, or `NULL` if not found.
- **Source:** Standard Library (`<string.h>`)

```c
#include <string.h>

const char *p = strchr("R=100", '=');      // points to "=100"
const char *q = strstr("low battery", "bat"); // points to "battery"
```

### 6. `strtok`
- **Signature:** `char *strtok(char *str, const char *delim)`
- **Description:** Splits a modifiable string into tokens separated by any character in `delim`.
- **Parameters:** `str` — writable string on first call, `NULL` on subsequent calls; `delim` — delimiter characters.
- **Return Value:** Pointer to next token, or `NULL` when no tokens remain.
- **Source:** Standard Library (`<string.h>`)

```c
#include <stdio.h>
#include <string.h>

char csv[] = "10,20,30";
char *tok = strtok(csv, ",");
while (tok != NULL) {
    printf("%s\n", tok);
    tok = strtok(NULL, ",");
}
```

### 7. `isalpha` / `isdigit` / `isalnum` / `isspace`
- **Signature:** `int isalpha(int c)` / `int isdigit(int c)` / `int isalnum(int c)` / `int isspace(int c)`
- **Description:** Classifies a character (always cast `char` to `(unsigned char)` before passing).
- **Parameters:** `c` — character cast to `unsigned char` (or `EOF`).
- **Return Value:** Non-zero if true, `0` if false.
- **Source:** Standard Library (`<ctype.h>`)

```c
#include <ctype.h>

char ch = '7';
if (isdigit((unsigned char)ch)) {
    int digit = ch - '0';
}
```

### 8. `toupper` / `tolower`
- **Signature:** `int toupper(int c)` / `int tolower(int c)`
- **Description:** Converts a character to uppercase or lowercase (leaves non-letters unchanged).
- **Parameters:** `c` — character cast to `unsigned char`.
- **Return Value:** Converted character as `int`.
- **Source:** Standard Library (`<ctype.h>`)

```c
#include <ctype.h>

char upper = (char)toupper((unsigned char)'a'); // 'A'
char lower = (char)tolower((unsigned char)'Z'); // 'z'
```
