# Unit 08 — Arrays and Strings — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: מערכים](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays)
- [תרגול: מעבר על מערכים ומחרוזות](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings)

**Summary:** 58 questions | 58 solved | 0 missing

---

## Indexes and declarations

### 1. Valid indexes `[basic]`
**Solution:** [q01.c](./q01.c)  
**Source:** [c-8-01](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-01)

For `int data[6];`, list every valid index.

### 2. Element access `[basic]`
**Solution:** [q02.c](./q02.c)  
**Source:** [c-8-02](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-02)

For `int a[4] = {8, 3, 5, 9};`, state `a[0]`, `a[2]` and `a[3]`.

### 3. Declaration `[basic]`
**Solution:** [q03.c](./q03.c)  
**Source:** [c-8-03](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-03)

Write a declaration for an array named `samples` that holds 10 ints.

### 4. Initialization `[basic]`
**Solution:** [q04.c](./q04.c)  
**Source:** [c-8-04](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-04)

Initialize an array `limits` with 10, 20 and 30, and let the compiler determine the length.

### 5. Off-by-one `[basic]`
**Solution:** [q05.c](./q05.c)  
**Source:** [c-8-05](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-05)

The array `a` has length 5. Repair this loop and name the fault:

```c
for (int i = 0; i <= 5; i++) printf("%d", a[i]);
```

---

## Sums, averages and extremes

### 6. Accumulation `[basic]`
**Solution:** [q06.c](./q06.c)  
**Source:** [c-8-06](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-06)

Trace the final sum of `{2, -1, 4, 3}` with a sum that starts at 0.

### 7. Average type `[basic]`
**Solution:** [q07.c](./q07.c)  
**Source:** [c-8-07](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-07)

`sum` and `length` are both `int` and a fractional result is needed. Repair this line and name the fault:

```c
double avg = sum / length;
```

### 8. Extremes initialization `[basic]`
**Solution:** [q08.c](./q08.c)  
**Source:** [c-8-08](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-08)

Why is `minimum = data[0]` usually better than `minimum = 0` for an array that is not empty? Give one reason and one example that would fail otherwise.

### 9. Occurrence count `[basic]`
**Solution:** [q09.c](./q09.c)  
**Source:** [c-8-09](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-09)

How many times does 4 occur in `{4, 1, 4, 4, 2}`?

### 10. scanf into an element `[basic]`
**Solution:** [q10.c](./q10.c)  
**Source:** [c-8-10](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-10)

Repair this line and name the fault:

```c
scanf("%d", data[i]);
```

---

## Initialization, bounds and tests

### 11. Partial initializer `[basic]`
**Solution:** [q11.c](./q11.c)  
**Source:** [c-8-11](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-11)

What values are stored by `int a[5] = {7, 9};`?

### 12. Outside the array `[basic]`
**Solution:** [q12.c](./q12.c)  
**Source:** [c-8-12](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-12)

What does C guarantee when a program reads `a[5]` from an array of length 5?

### 13. All equal `[basic]`
**Solution:** [q13.c](./q13.c)  
**Source:** [c-8-13](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-13)

Why is an array where all values are equal a valuable test for minimum, maximum and occurrence counts?

### 14. Reverse loop `[basic]`
**Solution:** [q14.c](./q14.c)  
**Source:** [c-8-14](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-14)

Write a loop header that visits the indexes 5 down to 0, both included.

---

## Programs: read, print and summarize

### 15. Read and print `[advanced]`
**Solution:** [q15.c](./q15.c)  
**Source:** [c-8-15](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-15)

Read 8 ints into an array and print them in input order on one line, separated by spaces.

### 16. Sum and average `[advanced]`
**Solution:** [q16.c](./q16.c)  
**Source:** [c-8-16](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-16)

Read 10 ints. Print the sum and the average with three digits after the decimal point, on one line.

### 17. Count even values `[advanced]`
**Solution:** [17.c](./17.c)  
**Source:** [c-8-17](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-17)

Read 12 ints and print how many are even. Zero counts as even.

### 18. Minimum and maximum `[advanced]`
**Solution:** [18.c](./18.c)  
**Source:** [c-8-18](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-18)

Read 10 ints and print the minimum and the maximum on one line.

### 19. Target occurrences `[advanced]`
**Solution:** [19.c](./19.c)  
**Source:** [c-8-19](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-19)

Read 10 ints and then a target. Print how many times the target occurs.

### 20. Reverse output `[advanced]`
**Solution:** [20.c](./20.c)  
**Source:** [c-8-20](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-20)

Read 7 ints and print them in reverse order, separated by spaces, without changing the array.

### 21. Copy an array `[advanced]`
**Solution:** [21.c](./21.c)  
**Source:** [c-8-21](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-21)

Initialize one array with the six values 3 1 4 1 5 9, copy each element into a second array, then print the copy on one line. There is no input.

---

## Programs: compare, search and patterns

### 22. Compare two arrays `[advanced]`
**Solution:** [22.c](./22.c)  
**Source:** [c-8-22](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-22)

Read two arrays of length 5. Print `EQUAL` when the elements at every position match, otherwise `DIFFERENT`.

### 23. First and last target `[advanced]`
**Solution:** [23.c](./23.c)  
**Source:** [c-8-23](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-23)

Read 10 ints and a target. Print the first and the last index of the target, or `-1 -1` if it is absent.

### 24. Nondecreasing test `[advanced]`
**Solution:** [q24.c](./q24.c)  
**Source:** [c-8-24](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-24)

Read 8 ints. Print `SORTED` when every value is at least the one before it, otherwise `NOT SORTED`.

### 25. Longest positive run `[advanced]`
**Solution:** [q25.c](./q25.c)  
**Source:** [c-8-25](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-25)

Read 12 ints and print the length of the longest run of consecutive values greater than 0.

### 26. Second distinct maximum `[challenge]`
**Solution:** [q26.c](./q26.c)  
**Source:** [c-8-26](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-26)

Read 10 ints. Print the second-largest distinct value, or `NONE` when there are fewer than two distinct values.

### 27. ADC range report `[challenge]`
**Solution:** [q27.c](./q27.c)  
**Source:** [c-8-27](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-27)

Read 16 ADC samples. Valid values are 0 to 1023, both included. Line 1: the number of valid and invalid samples. Line 2: the average of the valid samples with three decimals, or `NO VALID DATA` when none are valid.

---

## Programs: the laboratory

### 28. Minimum and maximum counts (lab experiment 17) `[challenge]`
**Solution:** [q28.c](./q28.c)  
**Source:** [c-8-28](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-28)

Read 13 ints. Line 1: the minimum and how many times it appears. Line 2: the maximum and how many times it appears. Line 3: the average with three decimals.

### 29. Ten-channel laboratory (lab experiment 10) `[challenge]`
**Solution:** [q29.c](./q29.c)  
**Source:** [c-8-29](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-29)

Read exactly 10 ADC values. Print four labeled lines: `SUM`, `AVG` with three decimals, `MIN` value and count, `MAX` value and count. Do not change the array.

### 30. Boundary repair `[challenge]`
**Solution:** [q30.c](./q30.c)  
**Source:** [c-8-30](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-30)

Repair a program that should read 10 ints and print their sum. It uses an uninitialized sum, starts at index 1, ends with `i <= 10`, and leaves out the `&` in `scanf`:

```c
int data[10];
int sum;

for (int i = 1; i <= 10; i++) {
    scanf("%d", data[i]);
    sum += data[i];
}
printf("%d\n", sum);
```

---

## New questions: predictions, filters and fault detection (47 to 54)

### 47. Assignments with an index expression `[basic]`
**Solution:** [q31.c](./q31.c)  
**Source:** [c-8-47](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-47)

```c
int a[4] = {8, 3, 5, 9};
int i = 1;

a[i + 1] = a[i] + 4;
a[0] = a[3];
printf("%d %d %d %d\n", a[0], a[1], a[2], a[3]);
```

What does this print?

### 48. The loop that visits every valid index `[basic]`
**Solution:** [q32.c](./q32.c)  
**Source:** [c-8-48](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-48)

`int data[6];` Which loop visits every valid index exactly once?

1. `for (i = 0; i <= 6; i++)`
2. `for (i = 0; i < 6; i++)`
3. `for (i = 1; i <= 6; i++)`

### 49. Temperature log `[basic]`
**Solution:** [q33.c](./q33.c)  
**Source:** [c-8-49](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-49)

Read six temperatures into `int temps[6]` with one loop, and keep every index inside 0 to 5. Then:

1. Print the readings forward on one line and backward on a second line.
2. Print every reading below 0 with its index, one per line, and then how many there were.
3. An extra step: print the largest change between two neighbouring readings, without a sign.

Input: `-2 0 5 -1 8 -6`

### 50. Count one value `[basic]`
**Solution:** [q34.c](./q34.c)  
**Source:** [c-8-50](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-50)

```c
int data[4] = {6, 2, 9, 2};
int count = 0;

for (int i = 0; i < 4; i++) {
    if (data[i] == 2) {
        count++;
    }
}
```

What is `count` at the end? List the valid indexes. What does `data[4]` mean? Write a loop header that walks the array backward.

### 51. Moving average of three samples `[advanced]`
**Solution:** [q35.c](./q35.c)  
**Source:** [c-8-51](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-51)

A current sensor is noisy. Firmware smooths it with a moving average: each output is the average of the last three samples. Read `n` (3 to 50) and then `n` samples. For every position from index 2 on, print the average of that sample and the two before it, with one decimal. Print `INVALID` when `n` is out of range.

Input: `6  20 22 21 30 24 25`

### 52. Battery cells: weakest, strongest and spread `[advanced]`
**Solution:** [q36.c](./q36.c)  
**Source:** [c-8-52](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-52)

A battery pack has 8 cells in series. Read the 8 cell voltages in mV. Print the index and voltage of the lowest cell and of the highest cell, the spread (highest minus lowest), and `BALANCE` when the spread is more than 50 mV, otherwise `OK`. When two cells tie, report the first one.

Input: `3712 3698 3705 3651 3710 3703 3699 3708`

### 53. Fault only when the spikes repeat `[challenge]`
**Solution:** [q37.c](./q37.c)  
**Source:** [c-8-53](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-53)

A motor temperature sensor sometimes gives a single false spike. The controller raises a fault only when at least 3 of 5 consecutive samples are above the limit. Read `n` (5 to 100) and the limit, then `n` samples. Print `FAULT in window starting at <index>` for the first such window of 5, or `NO FAULT`. Print `INVALID` when `n` is out of range.

Input: `10 80  70 85 60 90 75 82 70 95 60 50`

### 54. Check a maximum function an AI assistant drafted `[advanced]`
**Solution:** [q38.c](./q38.c)  
**Source:** [c-8-54](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-54)

An AI assistant drafted this function for the maximum of an array. Write a test program with a room-temperature array and a freezer array, run it, explain the failure, and repair the function.

```c
int max_of(const int data[], int length)
{
    int maximum = 0;
    for (int i = 0; i < length; i++) {
        if (data[i] > maximum) {
            maximum = data[i];
        }
    }
    return maximum;
}
```

---

## Strings in memory

### 31. String memory `[basic]`
**Solution:** [q39.c](./q39.c)  
**Source:** [c-8-31](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-31)

For `char word[] = "CODE";`, write the value stored at each index from 0 to 4. Name the special value at index 4.

### 32. Capacity includes the terminator `[basic]`
**Solution:** [q40.c](./q40.c)  
**Source:** [c-8-32](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-32)

Find and repair the fault. The array must store the complete C string.

```c
char name[4] = "NODE";
```

### 33. Reading a line `[basic]`
**Solution:** [q41.c](./q41.c)  
**Source:** [c-8-33](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-33)

A device label may contain spaces. Explain why `fgets(label, sizeof label, stdin)` fits better than `scanf("%s", label)`.

### 34. String library map `[basic]`
**Solution:** [q42.c](./q42.c)  
**Source:** [c-8-34](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-34)

Match each function to its job: `strlen`, `strcmp`, `strcpy`, `strcat`. Jobs: find the length, compare two strings, copy a string, append a string.

---

## Traversal patterns

### 35. Forward traversal with indexes `[advanced]`
**Solution:** [35.c](./35.c)  
**Source:** [c-8-35](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-35)

Read eight integers. Visit every position from first to last and print one `index:value` pair per line.

### 36. Backward traversal `[advanced]`
**Solution:** [36.c](./36.c)  
**Source:** [c-8-36](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-36)

Read eight integers. Print the array from the last valid index down to index 0, on one line.

### 37. Traverse a selected range `[advanced]`
**Solution:** [37.c](./37.c)  
**Source:** [c-8-37](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-37)

Read ten integers and two indexes, `start` and `end`. Print the values from `start` to `end`, both included. Print `INVALID` unless `0 <= start <= end < 10`.

### 38. Traverse with a step `[advanced]`
**Solution:** [38.c](./38.c)  
**Source:** [c-8-38](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-38)

Read ten integers. Print only the values at even indexes (0, 2, 4, 6, 8) by changing the loop step.

### 39. Adjacent-pair traversal `[advanced]`
**Solution:** [q47.c](./q47.c)  
**Source:** [c-8-39](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-39)

Read eight integers. For each index from 1 to 7, print the change from the previous element, `data[i] - data[i - 1]`, all on one line.

---

## String programs

### 40. Manual string length `[advanced]`
**Solution:** [q48.c](./q48.c)  
**Source:** [c-8-40](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-40)

Read one line of at most 30 characters with `fgets`. Count its characters by walking the string until `'\0'`, without calling `strlen`. Do not count the newline.

### 41. Character classification laboratory (lab experiment 16) `[advanced]`
**Solution:** [q49.c](./q49.c)  
**Source:** [c-8-41](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-41)

Read one line of at most 30 characters. Count uppercase letters, lowercase letters, digits, and every other character. Do not count the newline. Print four labeled counts: `UPPER`, `LOWER`, `DIGIT`, `OTHER`.

### 42. Compare two strings `[advanced]`
**Solution:** [q50.c](./q50.c)  
**Source:** [c-8-42](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-42)

Read two lines of at most 20 characters. Remove each newline and use `strcmp` to print `SAME` when the strings match exactly, otherwise `DIFFERENT`.

### 43. Safe copy and append `[advanced]`
**Solution:** [q51.c](./q51.c)  
**Source:** [c-8-43](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-43)

Read two lines of at most 100 characters each. If both strings plus one separating space fit in a 64-element destination, join them with `strcpy` and `strcat` and print the result. Otherwise print `TOO LONG`.

### 44. Palindrome by two indexes `[challenge]`
**Solution:** [q52.c](./q52.c)  
**Source:** [c-8-44](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-44)

Read one line of at most 30 characters. Compare the first and the last character, then move both indexes inward. Print `PALINDROME` or `NOT PALINDROME`. The comparison is case-sensitive and includes spaces.

---

## Search and sorting

### 45. Linear search function `[challenge]`
**Solution:** [q53.c](./q53.c)  
**Source:** [c-8-45](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-45)

Read ten integers and a target. Write a function `find_first` with an array parameter that returns the first index of the target, or -1 when it is absent. Return as soon as the first match is found.

### 46. Bubble sort introduction `[challenge]`
**Solution:** [46.c](./46.c)  
**Source:** [c-8-46](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-46)

Read eight integers. Sort them in nondecreasing order with bubble sort and print the sorted array. Track whether a pass made a swap, so an already sorted array can stop early.

---

## New questions: strings in devices (55 to 58)

### 55. Digits, length and capacity `[basic]`
**Solution:** [q55.c](./q55.c)  
**Source:** [c-8-55](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-55)

```c
char word[] = "ADC2";
int digits = 0;

for (int i = 0; word[i] != '\0'; i++) {
    if (isdigit((unsigned char)word[i])) {
        digits++;
    }
}
```

What is `digits` at the end? What are the visible length, the capacity of `word`, and the last visible index? Where does the loop stop?

### 56. A command console `[advanced]`
**Solution:** [q56.c](./q56.c)  
**Source:** [c-8-56](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-56)

A motor controller reads commands from a serial console, one per line. Read lines with `fgets` until `QUIT` or the end of input. For `START` print `motor on`, for `STOP` print `motor off`, and for anything else print `unknown command:` followed by the line.

Input lines: `START`, `SPEED 40`, `STOP`, `QUIT`, `START`

### 57. A field from a GPS sentence `[challenge]`
**Solution:** [q57.c](./q57.c)  
**Source:** [c-8-57](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-57)

GPS receivers send NMEA 0183 sentences: text lines whose fields are separated by commas, for example `$GPGGA,123519,4807.038,N,01131.000,E`. Field 0 is the sentence name, field 1 the time, field 2 the latitude.

Read one line with `fgets` (at most 80 characters). Print how many fields it has and copy field 2 into a second string. Print it in square brackets; print `[]` when the line has no field 2. Do not use any function from `string.h` except `strcspn`.

Input: `$GPGGA,123519,4807.038,N,01131.000,E`

### 58. Serial sensor report `[challenge]`
**Solution:** [q58.c](./q58.c)  
**Source:** [c-8-58](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-58)

A sensor board sends its label on one line (at most 30 characters, spaces allowed) and then 10 integer ADC readings. Print one report:

1. The label in square brackets.
2. How many uppercase letters, lowercase letters, digits and other characters the label has.
3. The sum and the average of the readings, the average with three decimals.
4. The minimum and how many times it appears.
5. The maximum, how many times it appears, and the first and the last index where it appears.

Input line 1: `ADC-7 lab`. Input line 2: `412 398 405 421 399 410 398 397 421 400`

---

## Unmatched Local `.c` Files in This Folder

- [200.c](./200.c) — Empty placeholder file (0 bytes).
