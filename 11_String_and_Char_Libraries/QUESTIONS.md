# Unit 11 — String and Char Libraries — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: פונקציות מחרוזת ותווים](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice)

**Summary:** 19 questions | 0 solved | 19 missing

---

## Basic

### strlen and sizeof `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u11-01](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-01)

What does this program print? Explain both lines.

```c
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[12] = "LED";
    printf("%zu %zu\n", strlen(s), sizeof(s));
    s[1] = '\0';
    printf("%zu %zu\n", strlen(s), sizeof(s));
    return 0;
}
```

### The sign of strcmp `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u11-02](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-02)

The function `sign` prints -1, 0 or 1 for the sign of `strcmp(a, b)`. Predict the four lines before you run it.

```c
#include <stdio.h>
#include <string.h>

/* Prints -1, 0 or 1: the sign of strcmp(a, b). */
void sign(const char a[], const char b[]) {
    int r = strcmp(a, b);
    printf("%s vs %s: %d\n", a, b, (r > 0) - (r < 0));
}

int main(void) {
    sign("ON", "OFF");
    sign("LED1", "LED10");
    sign("Motor", "motor");
    sign("ALARM", "ALARM");
    return 0;
}
```

> **Hint:**
> Find the first index where the two strings differ and compare the two codes there. '\0' is code 0.

### Fix the relay command `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u11-03](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-03)

A student wrote `if (cmd == "ON")` to close a relay when the user types ON. The relay never closes. Explain why and write the fixed program.

### Building a message `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u11-04](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-04)

Trace `msg` after every line and give the output.

```c
#include <stdio.h>
#include <string.h>

int main(void) {
    char msg[30];
    strcpy(msg, "T=");
    strcat(msg, "25");
    strcat(msg, "C");
    printf("%s %zu\n", msg, strlen(msg));
    strcpy(msg, "OK");
    printf("%s %zu\n", msg, strlen(msg));
    return 0;
}
```

### How big must the array be `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u11-05](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-05)

A device ID is `SENSOR-12`. What is the smallest array that can hold it as a string? Check your answer with a program.

### Count the digits in a line `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u11-06](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-06)

Read a line of up to 80 characters and print how many digits it contains.

### Lower case command `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u11-07](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-07)

What does this program print?

```c
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char cmd[] = "RESET Pump-2";
    for (int i = 0; cmd[i] != '\0'; i++) {
        cmd[i] = (char)tolower((unsigned char)cmd[i]);
    }
    printf("%s\n", cmd);
    return 0;
}
```

### A status line with snprintf `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u11-18](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-18)

What does this program print? What is the shortest array that holds the whole line?

```c
#include <stdio.h>

int main(void) {
    char line[16];
    int minutes = 7;
    int seconds = 5;
    double bar = 4.96;

    int n = snprintf(line, sizeof line, "%02d:%02d P=%.1f", minutes, seconds, bar);
    printf("[%s]\n", line);
    printf("%d characters\n", n);
    return 0;
}
```

---

## Advanced

### Write your own strlen `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u11-08](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-08)

Write `int myStrlen(const char s[])` without `string.h` functions. Test it against `strlen` on a normal string, the empty string and a one-character string.

### Compare commands without case `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u11-09](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-09)

Write `int equalsIgnoreCase(const char a[], const char b[])` that returns 1 when the two strings are equal if you ignore upper and lower case, and 0 otherwise.

### Reverse a serial number `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u11-10](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-10)

Write `void reverse(char s[])` that reverses a string in place. Test it on `AB123`, on a one-character string and on the empty string.

### Count the words in a command `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u11-11](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-11)

Write `int countWords(const char s[])`. Words are separated by one or more spaces, and the line may start or end with spaces.

> **Hint:**
> Count the places where a word starts: a non-space character after a space, or at the start.

### Validate a serial number `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u11-12](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-12)

A production line labels each unit with a serial number of the form `SN-4471`: two capital letters, a dash, four digits. Write `int validSerial(const char s[])` and test a valid number and three wrong ones.

### Read a negative temperature `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u11-13](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-13)

A freezer sensor sends lines such as `T=-12C` and `T=31C`. Extend `readNumber` from the lesson into `int readSigned(const char s[])` that also reads a minus sign right before the first digit.

### Join readings only while there is room `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u11-19](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-19)

A radio module sends lines of at most 15 characters. Write `int add_item(char *out, size_t size, const char *item)` that appends `item` to `out` with a comma between items. When the item does not fit, the function returns 0 and leaves `out` unchanged. Test it with `21.5`, `22.0`, `19.8` and `20.1` in a `char line[16]`.

> **Hint:**
> Count the cells you need before you call `strcat`: old text, comma, item and `'\0'`.

---

## Challenge

### Valid palindrome `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u11-14](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-14)

Based on LeetCode 125, Valid Palindrome (Easy). Return 1 when a line reads the same forwards and backwards if you keep only letters and digits and ignore case. `"A man, a plan, a canal: Panama"` is a palindrome; `"race a car"` is not.

### Length of the last word `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u11-15](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-15)

Based on LeetCode 58, Length of Last Word (Easy). A line has words separated by spaces, possibly with spaces at the end. Return the length of the last word.

### First character that appears once `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u11-16](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-16)

Based on LeetCode 387, First Unique Character in a String (Easy). The string has only small letters. Return the index of the first character that appears exactly once, or -1.

> **Hint:**
> s[i] - 'a' is 0 for 'a' and 25 for 'z': use it as an index into a count array.

### Compress a run of characters `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u11-17](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-17)

Based on LeetCode 443, String Compression (Medium). Replace each run of equal characters by the character and, when the run is longer than 1, its length: `aabbccc` becomes `a2b2c3`. Work in the same array and return the new length. A run of 12 is written as two digits.

---

## Unmatched Local `.c` Files in This Folder

- [1.c](./1.c) — Empty placeholder file (0 bytes).
