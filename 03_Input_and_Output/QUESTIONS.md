# Unit 03 — Input and Output — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: printf ו־scanf](https://teach.tom-cohen.com/courses/c-programming/input-output/practice)

**Summary:** 23 questions | 23 solved | 0 missing

---

## printf

### 1. Predict the output `[basic]`
**Solution:** [q01.c](./q01.c)  
**Source:** [c-3-01](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-01)

Write the exact output of this code. Count the lines, include punctuation and spaces, and apply the precision. Then explain why `%%` needs no value.

```c
printf("A\nB\n");
printf("Value: %d\n", 12);
printf("Voltage: %.1f V\n", 4.96);
printf("Progress: 75%%\n");
```

### 2. Bench status label `[basic]`
**Solution:** [q02.c](./q02.c)  
**Source:** [c-3-02](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-02)

Write a program that prints exactly this label:

```text
Bench 4
Status: READY
Accuracy: 99.50%
```

Rules: use `printf`, use at least two calls, use the newline escape, and print the percent sign correctly. Save, build, run, and compare the output character by character.

### 35. Backslashes and quotes `[basic]`
**Solution:** [q03.c](./q03.c)  
**Source:** [c-3-35](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-35)

Write one program that prints exactly these two lines. The space after `Mode:` is a tab.

```text
Log file: D:\lab\bench4.txt
Mode:	"AUTO"
```

> **Hint:**
> A backslash and a double quote each need an escape sequence.

### 36. Width and precision `[basic]`
**Solution:** [q04.c](./q04.c)  
**Source:** [c-3-36](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-36)

Predict each line exactly, including the spaces between the bars. Then run the program.

```c
#include <stdio.h>

int main(void)
{
    printf("|%6.1f|\n", 4.98);
    printf("|%05d|\n", 417);
    printf("|%.0f|\n", 2.7);
    printf("|%.3f|\n", 1.0 / 3.0);
    printf("|%3d|\n", 12345);
    return 0;
}
```

### 37. A register value in hexadecimal `[basic]`
**Solution:** [q05.c](./q05.c)  
**Source:** [c-3-37](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-37)

A status register of a sensor chip reads 200. Firmware engineers read such values in hexadecimal (base 16). Write a program that stores `int reg = 200;` and prints it four ways: decimal, hex with small letters, hex with capitals after `0x`, and hex with at least four digits after `0x`.

### 38. Very small and very large values `[basic]`
**Solution:** [q06.c](./q06.c)  
**Source:** [c-3-38](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-38)

A leakage current is 0.00047 A, and the distance from the Earth to the Moon is about 384400000 m. Print the current with `%e` and with `%.2e`, and the distance with `%.3e`. Predict the output first.

### 43. A readings table that lines up `[advanced]`
**Solution:** [q07.c](./q07.c)  
**Source:** [c-3-43](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-43)

Print this table of room readings. The numbers are written in the code as `101, 21.46, 48`, `7, 19.0, 100` and `1205, -3.27, 9`. Choose widths so that every column lines up on the right, and the temperature shows one decimal.

```text
Room  Temp(C)  Hum(%)
 101     21.5      48
   7     19.0     100
1205     -3.3       9
```

> **Hint:**
> Count the characters of each header word. Use that count as the width of the column below it.

---

## scanf

### 3. Temperature `[basic]`
**Solution:** [q08.c](./q08.c)  
**Source:** [c-3-03](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-03)

On paper: write one `scanf` call that reads a `double` named `temperature`, then one `printf` call that displays it with one decimal place. What is printed when the user types `23.46`?

### 39. One character in, two characters out `[basic]`
**Solution:** [q09.c](./q09.c)  
**Source:** [c-3-39](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-39)

Without `scanf` and without `printf("%c")`: read one character with `getchar`, print it twice with `putchar`, end the line, and then print its character code with `printf`. Test with `T`.

### 5. OperatorBadge (home practice) `[basic]`
**Solution:** [q10.c](./q10.c)  
**Source:** [c-3-05](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-05)

Create a new project named OperatorBadge. Read an integer operator ID and one shift letter. Echo both values with clear labels. Before you run it, write down the output you expect; then test twice with different inputs.

### 40. A clock display `[advanced]`
**Solution:** [q11.c](./q11.c)  
**Source:** [c-3-40](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-40)

Read the hours and the minutes as two integers in one `scanf` call and print the time as `HH:MM`, always with two digits each. For `7 5` the program prints `Time: 07:05`; for `14 30` it prints `Time: 14:30`.

> **Hint:**
> Width 2 filled with zeros.

### 41. Power in two units `[advanced]`
**Solution:** [q12.c](./q12.c)  
**Source:** [c-3-41](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-41)

Read a voltage in volts and a current in amperes (both `double`, one `scanf` call). Print the power $P = V \cdot I$ in watts with three decimals and in milliwatts with one decimal. Test with `4.98 0.12`.

### 4. Board record (team mission) `[advanced]`
**Solution:** [q13.c](./q13.c)  
**Source:** [c-3-04](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-04)

A technician needs to confirm a controller board before it goes to environmental testing. Write a program that:

- reads the board ID as `int`,
- reads the measured voltage as `double`,
- reads the channel letter as `char`,
- prints a labeled record in exactly this shape (the values come from the input):

```text
--- BOARD RECORD ---
ID: 417
Voltage: 4.98 V
Channel: B
```

Acceptance tests: every input has a prompt; all three values are stored; the voltage shows exactly two decimals; the channel is read correctly after the numbers; the labels and line breaks match; the program builds without errors. Test with `417 4.98 B`, with `0 0 a`, and with `9001 12.345 Z`.

Work in pairs: the driver types, the navigator checks types, conversions and tests. Switch after the first build.

### 42. The letter that was never read `[advanced]`
**Solution:** [q14.c](./q14.c)  
**Source:** [c-3-42](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-42)

The user types `12`, presses Enter, and wants to type `C`. The program does not wait for the letter. Explain the output, then repair the program.

```c
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    int sensor;
    char unit;

    printf("Sensor number: ");
    scanf("%d", &sensor);
    printf("Unit letter: ");
    scanf("%c", &unit);
    printf("Sensor %d, unit code %d\n", sensor, unit);
    return 0;
}
```

---

## Debugging

### 6. Four clues, four repairs `[advanced]`
**Solution:** [q15.c](./q15.c)  
**Source:** [c-3-06](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-06)

This code has four kinds of bugs. Find each one, fix it, then save, build and test.

```c
int board_id;
double voltage;
char channel;

scanf("%d", board_id);
scanf("%f", &voltage);
scanf("%c", &channel);
printf("Board %f | %.2d V | %d\n",
       board_id, voltage, channel);
```

Clues: which destination lacks `&`? Which `double` input needs `%lf`? Which `%c` may read the Enter? Which output conversions do not match?

### 31. Repair the average program `[advanced]`
**Solution:** [q16.c](./q16.c)  
**Source:** [c-3-31](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-31)

Find and fix the missing addresses, the wrong order of operations, and the mismatched output conversion. Decimal averages must work: for `7 8` the program must print `Average: 7.50`.

```c
int first;
int second;
double average;

scanf("%d %d", first, second);
average = first + second / 2;
printf("Average: %d\n", average);
```

### 32. Repair the rectangle program `[advanced]`
**Solution:** [q17.c](./q17.c)  
**Source:** [c-3-32](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-32)

Correct the input conversions, the perimeter formula, and the swapped output variables. For the input `3 4` the program must print the area 12.00 and the perimeter 14.00.

```c
double width, height;
double area;
double perimeter;

scanf("%d %d", &width, &height);
area = width * height;
perimeter = 2 * width + height;
printf("Area: %.2f\n", perimeter);
printf("Perimeter: %.2f\n", area);
```

### 33. Repair the time-conversion program `[advanced]`
**Solution:** [q18.c](./q18.c)  
**Source:** [c-3-33](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-33)

Correct the scanf destination and the calculations for minutes and remaining seconds. For `367` the program must print 6 minutes and 7 seconds.

```c
int total_seconds;
int minutes;
int seconds;

scanf("%d", total_seconds);
minutes = total_seconds % 60;
seconds = total_seconds / 60;

printf("Minutes: %d\n", minutes);
printf("Seconds: %d\n", seconds);
```

### 34. Repair the temperature program `[advanced]`
**Solution:** [q19.c](./q19.c)  
**Source:** [c-3-34](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-34)

Correct the variable type, the format specifiers and the arithmetic so that decimal Celsius values work. For `36.6` the program must print `Fahrenheit: 97.88`.

```c
int celsius;
double fahrenheit;

scanf("%lf", &celsius);
fahrenheit = celsius * 9 / 5 + 32;
printf("Fahrenheit: %d\n", fahrenheit);
```

### 47. Check code written by an AI assistant `[advanced]`
**Solution:** [q20.c](./q20.c)  
**Source:** [c-3-47](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-47)

A student asked an AI chat assistant for "a C program that reads a board ID and a voltage and prints them". It returned this program. Before you trust it, compile it with warnings on and run it with `417` and `4.98`. Find the two problems and repair them.

```c
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    int board_id;
    double voltage;

    printf("Enter board ID: ");
    scanf("%d\n", &board_id);
    printf("Enter voltage: ");
    scanf("%f", &voltage);
    printf("Board %d: %.2f V\n", board_id, voltage);
    return 0;
}
```

> **Hint:**
> Compare every conversion with the type of its variable, and read the format strings character by character.

---

## Challenges

### 44. Read a date with slashes `[challenge]`
**Solution:** [q21.c](./q21.c)  
**Source:** [c-3-44](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-44)

A lab instrument exports dates as `dd/mm/yyyy`. Read one such date with a single `scanf` call and print it in the ISO format `yyyy-mm-dd`, with zeros where needed. For `5/3/2026` the program prints `ISO date: 2026-03-05`.

> **Hint:**
> Characters in a scanf format that are not conversions or whitespace must appear in the input exactly.

### 45. An RGB LED colour in hexadecimal `[challenge]`
**Solution:** [q22.c](./q22.c)  
**Source:** [c-3-45](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-45)

An RGB LED controller takes a colour as six hex digits `RRGGBB`: two digits for red, two for green, two for blue, each from 00 to FF (0 to 255). Read the colour with `scanf("%x", ...)`, print the three components in decimal, and then print the colour back in hex. Test with `FF8000` (orange) and `1E90FF`.

> **Hint:**
> Each pair of hex digits is one "digit" in base 256. Divide and take remainders, as you did with base 10 digits in unit 2.

### 46. Why 2.675 prints as 2.67 `[challenge]`
**Solution:** [q23.c](./q23.c)  
**Source:** [c-3-46](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-46)

Predict, then run. Explain why the first line is not `2.68`.

```c
#include <stdio.h>

int main(void)
{
    printf("%.2f\n", 2.675);
    printf("%.20f\n", 2.675);
    printf("%.2f\n", 1.005);
    printf("%.2f\n", 2.676);
    return 0;
}
```

---

## Unmatched Local `.c` Files in This Folder

- [a1.c](./a1.c) — Non-empty interactive character comparator (`>`, `<`, `=`); extra class exercise inspired by Unit 4 Part A comparisons (does not match a numbered coding question on the site).
