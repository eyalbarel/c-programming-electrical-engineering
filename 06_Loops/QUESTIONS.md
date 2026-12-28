# Unit 06 — Loops — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: לולאות](https://teach.tom-cohen.com/courses/c-programming/loops/practice)

**Summary:** 53 questions | 53 solved | 0 missing

---

## Choosing a loop

### 1. Choose: read until -1 `[basic]`
**Solution:** [q01.c](./q01.c)  
**Source:** [c-u6-01](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-01)

Choose `while`, `do...while` or `for`: read measurements until the user enters -1. The number of measurements is unknown.

### 2. Choose: exactly 12 samples `[basic]`
**Solution:** [q02.c](./q02.c)  
**Source:** [c-u6-02](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-02)

Choose `while`, `do...while` or `for`: read exactly 12 sensor samples.

### 3. Choose: a menu `[basic]`
**Solution:** [q03.c](./q03.c)  
**Source:** [c-u6-03](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-03)

Choose `while`, `do...while` or `for`: display a menu once, then repeat it until the user chooses 0.

---

## Tracing and completing loops

### 4. Trace while `[basic]`
**Solution:** [q04.c](./q04.c)  
**Source:** [c-u6-04](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-04)

Write the exact output and the number of body executions.

```c
int i = 1;
while (i <= 5) {
    printf("%d ", i);
    i += 2;
}
```

### 5. Zero iterations `[basic]`
**Solution:** [q05.c](./q05.c)  
**Source:** [c-u6-05](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-05)

Write the exact output and explain why the body does not execute.

```c
int x = 8;
while (x < 5) {
    printf("%d", x);
    x++;
}
```

### 6. Trace for `[basic]`
**Solution:** [q06.c](./q06.c)  
**Source:** [c-u6-06](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-06)

Write the exact output, the number of body executions, and the first rejected value of `i`.

```c
for (int i = 2; i <= 8; i += 2) {
    printf("%d ", i);
}
```

### 7. Trace do...while `[basic]`
**Solution:** [q07.c](./q07.c)  
**Source:** [c-u6-07](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-07)

Write the exact output and the final value of `x`.

```c
int x = 3;
do {
    printf("%d ", x);
    x--;
} while (x > 3);
```

### 8. Complete a while loop `[basic]`
**Solution:** [q08.c](./q08.c)  
**Source:** [c-u6-08](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-08)

Fill the blanks so the program prints the integers 1 through 5.

```c
int i = ___;
while (i ___ 5) {
    printf("%d ", i);
    i___;
}
```

### 9. Complete a for loop `[basic]`
**Solution:** [q09.c](./q09.c)  
**Source:** [c-u6-09](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-09)

Fill the blanks so the program prints `10 8 6 4 2`.

```c
for (int i = ___; i ___ 2; i ___ 2) {
    printf("%d ", i);
}
```

### 10. Complete validation `[basic]`
**Solution:** [q10.c](./q10.c)  
**Source:** [c-u6-10](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-10)

Complete the condition: repeat while `level` is outside the range 0 to 100 (both included).

```c
do {
    scanf("%d", &level);
} while (________________);
```

### 11. Trace an accumulator `[basic]`
**Solution:** [q11.c](./q11.c)  
**Source:** [c-u6-11](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-11)

Write the value the program prints.

```c
int sum = 0;
for (int i = 1; i <= 4; i++) {
    sum += i;
}
printf("%d", sum);
```

### 12. Trace break `[basic]`
**Solution:** [q12.c](./q12.c)  
**Source:** [c-u6-12](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-12)

The input is `4 7 -1 9`. Write the printed sum and say whether 9 is read.

```c
int sum = 0;
for (int i = 0; i < 4; i++) {
    scanf("%d", &x);
    if (x == -1) break;
    sum += x;
}
printf("%d", sum);
```

### 13. Trace continue `[basic]`
**Solution:** [q13.c](./q13.c)  
**Source:** [c-u6-13](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-13)

The input is `-2 3 -1 5`. Write the final values of `sum` and `valid`.

```c
int sum = 0, valid = 0;
for (int i = 0; i < 4; i++) {
    scanf("%d", &x);
    if (x < 0) continue;
    sum += x;
    valid++;
}
```

### 14. Initialize a minimum `[basic]`
**Solution:** [q14.c](./q14.c)  
**Source:** [c-u6-14](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-14)

Explain why `min` should usually start from the first valid input and not from 0.

---

## Counting loops

### 15. Print 1 through n `[basic]`
**Solution:** [15.c](./15.c)  
**Source:** [c-u6-15](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-15)

Input: one integer n, 1 ≤ n ≤ 100. Write a complete program, using `while`, that prints 1 through n on one line.

```text
5
1 2 3 4 5
```

### 16. Sum 1 through n `[basic]`
**Solution:** [16.c](./16.c)  
**Source:** [c-u6-16](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-16)

Input: one integer n, 1 ≤ n ≤ 100. Write a complete program, using `for`, that prints the sum 1 + 2 + ... + n.

```text
5
15
```

### 17. Countdown `[basic]`
**Solution:** [17.c](./17.c)  
**Source:** [c-u6-17](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-17)

Input: one integer n, 1 ≤ n ≤ 50. Print n down to 1.

```text
4
4 3 2 1
```

### 18. Sum the even numbers `[basic]`
**Solution:** [18.c](./18.c)  
**Source:** [c-u6-18](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-18)

Input: one positive integer n. Print the sum of all the even integers from 2 through n.

```text
7
12
```

### 19. Multiplication table `[basic]`
**Solution:** [19.c](./19.c)  
**Source:** [c-u6-19](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-19)

Input: one integer n. Print n multiplied by 1 through 10, one result per line, in the format `n*i=result`.

```text
3
3*1=3
3*2=6
...
3*10=30
```

---

## do...while

### 20. Range validation `[basic]`
**Solution:** [20.c](./20.c)  
**Source:** [c-u6-20](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-20)

Input: integers, one at a time. Use `do...while` to repeat until the user enters a value from 0 through 100. Then print `accepted=<value>`.

```text
120
-3
75
accepted=75
```

### 21. Repeat a menu `[basic]`
**Solution:** [21.c](./21.c)  
**Source:** [c-u6-21](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-21)

Display `1=ON 2=OFF 0=EXIT`. Read a choice and print `ON` or `OFF` for choices 1 or 2. Repeat until 0. Ignore other choices.

---

## Sentinel loops and patterns

### 22. Sentinel count and sum `[advanced]`
**Solution:** [q22.c](./q22.c)  
**Source:** [c-u6-22](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-22)

Input: nonnegative integers followed by -1. Print `count=<count> sum=<sum>`. Do not include the -1.

```text
4 7 2 -1
count=3 sum=13
```

### 23. Average until a sentinel `[advanced]`
**Solution:** [q23.c](./q23.c)  
**Source:** [c-u6-23](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-23)

Input: nonnegative integers followed by -1. Print the average with one decimal digit. If the first value is -1, print `NO DATA`.

```text
4 7 1 -1
4.0
```

### 24. Count signs `[advanced]`
**Solution:** [q24.c](./q24.c)  
**Source:** [c-u6-24](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-24)

Input: integers followed by 0. Count the positive and the negative values. The 0 at the end belongs to neither count.

```text
4 -2 -7 3 0
positive=2 negative=2
```

### 25. Maximum of five values `[advanced]`
**Solution:** [q25.c](./q25.c)  
**Source:** [c-u6-25](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-25)

Input: exactly five integers. Print the maximum. Start `max` from the first input.

```text
-8 -3 -11 -2 -6
-2
```

### 26. Minimum until a sentinel `[advanced]`
**Solution:** [q26.c](./q26.c)  
**Source:** [c-u6-26](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-26)

Input: positive integers followed by -1. Print the minimum. If the first value is -1, print `NO DATA`. Do not start `min` at 0.

```text
9 4 7 -1
4
```

---

## break and continue

### 27. Eight sensor samples `[advanced]`
**Solution:** [q27.c](./q27.c)  
**Source:** [c-u6-27](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-27)

Input: exactly eight integers. The valid range is 0 through 1023, both included. Use `continue` to ignore invalid samples. Print the valid count, the invalid count and the sum of the valid samples.

```text
100 -5 2000 50 1023 0 7 1024
valid=5 invalid=3 sum=1180
```

### 28. First multiple of 7 `[advanced]`
**Solution:** [q28.c](./q28.c)  
**Source:** [c-u6-28](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-28)

Input: exactly ten integers. Print the first input value divisible by 7 and stop reading. If there is none, print `NOT FOUND`.

```text
5 12 21 8 14 1 2 3 4 6
21
```

---

## Nested loops and tables

### 29. Rectangle with nested loops `[advanced]`
**Solution:** [q29.c](./q29.c)  
**Source:** [c-u6-29](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-29)

Input: two integers, rows and columns, each from 1 through 10. Print a rectangle of asterisks of that size.

```text
3 4
****
****
****
```

### 30. Temperature conversion table `[advanced]`
**Solution:** [q30.c](./q30.c)  
**Source:** [c-u6-30](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-30)

Input: two integers, start and end, with start ≤ end. For every Celsius value from start through end, print the Celsius value and the Fahrenheit value with one decimal digit. Use F = C × 9.0 / 5.0 + 32.0.

```text
0 2
0 32.0
1 33.8
2 35.6
```

---

## Debugging

### 31. Repair an infinite loop `[advanced]`
**Solution:** [q31.c](./q31.c)  
**Source:** [c-u6-31](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-31)

The required output is `0 1 2 4 5`. Explain why this loop becomes infinite at 3. Then write a corrected complete program that uses `continue`.

```c
int i = 0;
while (i <= 5) {
    if (i == 3) continue;
    printf("%d ", i);
    i++;
}
```

---

## Lab: the battery sampler

### 32. Battery sampler `[challenge]`
**Solution:** [q32.c](./q32.c)  
**Source:** [c-u6-32](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-32)

Input: up to 12 integer readings in millivolts. `-1` stops the input immediately. The valid range is 2500 through 4300, both included. Count invalid readings but leave them out of the statistics. Print the valid count, the invalid count, the average with one decimal digit, the minimum and the maximum. If there is no valid reading, print `NO VALID DATA`.

```text
3000 5000 3200 -1
valid=2 invalid=1 avg=3100.0 min=3000 max=3200
```

---

## Lab experiments

### Lab 2. Largest and smallest `[advanced]`
**Solution:** [q33.c](./q33.c)  
**Source:** [c-u6-33](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-33)

Read positive integers until a negative number. Print the largest and the smallest. If the first number is already negative, print `NO DATA`.

```text
12 40 7 25 -1
max=40 min=7
```

### Lab 4. Grades until an impossible grade `[advanced]`
**Solution:** [q34.c](./q34.c)  
**Source:** [c-u6-34](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-34)

Read grades until a grade below 0 or above 100. Print the average with one decimal and how many grades are above 90. If the first grade already ends the input, print `NO DATA`.

```text
72 95 64 91 101
avg=80.5
above 90: 2
```

### Lab 8. Palindrome `[advanced]`
**Solution:** [q35.c](./q35.c)  
**Source:** [c-u6-35](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-35)

Read a positive integer and print whether it is a palindrome.

```text
12321
12321 is a palindrome
```

---

## More questions: from the lessons

### Final values after a while loop `[basic]`
**Solution:** [q36.c](./q36.c)  
**Source:** [c-u6-36](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-36)

Write the final values of `i` and `sum`, and fill in a trace table with one row per test of the condition.

```c
int i = 1, sum = 0;

while (i <= 3) {
    sum += i;
    i++;
}
printf("i=%d sum=%d\n", i, sum);
```

### A do...while whose test is false `[basic]`
**Solution:** [q37.c](./q37.c)  
**Source:** [c-u6-37](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-37)

Write the exact output and the final value of `x`.

```c
int x = 5;

do {
    printf("%d ", x);
    x--;
} while (x > 5);
```

### Complete the code: add 1 through 5 `[basic]`
**Solution:** [q38.c](./q38.c)  
**Source:** [c-u6-38](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-38)

Fill the four blanks so the program prints `15`.

```c
int sum = 0;
for (int i = ___; i ___ 5; i___) {
    sum ___ i;
}
printf("%d\n", sum);
```

### Twelve samples, or thirteen `[basic]`
**Solution:** [q39.c](./q39.c)  
**Source:** [c-u6-39](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-39)

A data logger must take exactly 12 samples. How many times does this loop run? Repair it in two different ways.

```c
for (int i = 0; i <= 12; i++) {
    take_sample();
}
```

### Bug hunt: print 0 1 2 3 4 `[advanced]`
**Solution:** [q40.c](./q40.c)  
**Source:** [c-u6-40](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-40)

The required output is `0 1 2 3 4`. Find every fault.

```c
int i;
for (i = 0; i <= 5; i--) {
    if (i == 3) {
        continue;
    }
    printf("%d ", i);
}
```

### Reverse the digits `[advanced]`
**Solution:** [q41.c](./q41.c)  
**Source:** [c-u6-41](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-41)

Trace the loop and write the output. Fill in a table with `n`, `digit` and `rev` after each iteration.

```c
int n = 4567, rev = 0;

while (n > 0) {
    int digit = n % 10;
    rev = rev * 10 + digit;
    n = n / 10;
}
printf("%d\n", rev);
```

### Lab 9: each digit one more time `[advanced]`
**Solution:** [q42.c](./q42.c)  
**Source:** [c-u6-42](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-42)

What does this print? Explain the role of `times`.

```c
int n = 123, times = 1;

while (n > 0) {
    int digit = n % 10;
    for (int k = 0; k < times; k++) {
        printf("%d", digit);
    }
    times++;
    n = n / 10;
}
printf("\n");
```

---

## More questions: short practice

### Trace a sentinel loop `[basic]`
**Solution:** [q43.c](./q43.c)  
**Source:** [c-u6-47](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-47)

The input is `6 3 -1 8`. Fill in a trace table and write the exact output. Which value does the program never read?

```c
int value, count = 0, sum = 0;

scanf("%d", &value);
while (value != -1) {
    count++;
    sum += value;
    scanf("%d", &value);
}
printf("count=%d sum=%d\n", count, sum);
```

### Read two for headers `[basic]`
**Solution:** [q44.c](./q44.c)  
**Source:** [c-u6-48](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-48)

For each header write the values `i` takes, how many times the body runs, and the first rejected value.

a. `for (int i = 0; i < 10; i += 2)`

b. `for (int i = 3; i >= 1; i--)`

### Print 2 4 6 8 10 `[basic]`
**Solution:** [q45.c](./q45.c)  
**Source:** [c-u6-49](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-49)

Write a complete program that prints `2 4 6 8 10` with one `for` loop and no `if`.

> **Hint:**
> The first value is 2, the last is 10, and the step is 2.

### Accept only 1 to 5 `[basic]`
**Solution:** [q46.c](./q46.c)  
**Source:** [c-u6-50](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-50)

A fan has five speeds. Ask `Speed 1-5:` until the user types a value from 1 to 5, then print `speed=` and the value. Use `do...while`.

```text
Speed 1-5: 0
Speed 1-5: 6
Speed 1-5: 3
speed=3
```

### Repair: the check that never ends `[advanced]`
**Solution:** [q47.c](./q47.c)  
**Source:** [c-u6-51](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-51)

This program should ask again while the level is outside 0 to 100. With the input 50 it works. With the input 120 it prints `Invalid` forever and never waits for a new value.

```c
int level;

printf("Enter level 0-100: ");
scanf("%d", &level);
while (level < 0 || level > 100) {
    printf("Invalid\n");
}
printf("level=%d\n", level);
```

a. Explain what is wrong. b. Repair it and write the complete program.

> **Hint:**
> Which statement inside the loop can change `level`?

### Print the coordinates `[basic]`
**Solution:** [q48.c](./q48.c)  
**Source:** [c-u6-52](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-52)

A 2 × 3 LED matrix has rows 0 to 1 and columns 0 to 2. Print the pair `(row,col)` of every LED, one row of the matrix per line. How many times does the inner `printf` run?

```text
(0,0) (0,1) (0,2)
(1,0) (1,1) (1,2)
```

### Battery sampler: count the low readings `[advanced]`
**Solution:** [q49.c](./q49.c)  
**Source:** [c-u6-53](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-53)

Extend the battery sampler of question 32. Besides the other results, count how many **valid** readings are below 3300 mV and print the count as `low=`. The limits stay the same: at most 12 readings, -1 stops, 2500 to 4300 is valid.

| Input | Expected output |
| --- | --- |
| 3000 5000 3200 3300 -1 | valid=3 invalid=1 low=2 avg=3166.7 min=3000 max=3300 |
| 2499 2500 3299 -1 | valid=2 invalid=1 low=2 avg=2899.5 min=2500 max=3299 |
| -1 | NO VALID DATA |

> **Hint:**
> This is counting with a condition. Put it after the `continue`, so invalid readings never reach it.

---

## More questions: new

### Count button presses `[advanced]`
**Solution:** [q50.c](./q50.c)  
**Source:** [c-u6-43](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-43)

A microcontroller samples a push button once every 10 ms: 1 means pressed, 0 means released. Read samples until -1 and print how many presses there were. A press starts where a 0 (or the start of the data) is followed by a 1.

| Input | Expected output |
| --- | --- |
| 0 1 1 0 0 1 0 1 1 1 0 -1 | presses=3 |
| 1 1 1 -1 | presses=1 |
| -1 | presses=0 |

> **Hint:**
> Keep the previous sample in a variable. Count only the change from 0 to 1.

### Retry a sensor reading `[advanced]`
**Solution:** [q51.c](./q51.c)  
**Source:** [c-u6-44](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-44)

A 10-bit sensor returns 0 to 1023. A value outside that range is a bad read. Read up to five values. Stop at the first good one and print `reading=<value> attempts=<number>`. If all five are bad, print `SENSOR FAULT`.

| Input | Expected output |
| --- | --- |
| 2000 -5 512 7 7 | reading=512 attempts=3 |
| 1024 1024 -1 5000 2000 | SENSOR FAULT |
| 300 | reading=300 attempts=1 |

### Longest overheating run `[challenge]`
**Solution:** [q52.c](./q52.c)  
**Source:** [c-u6-45](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-45)

A motor's temperature is logged once a minute. Read temperatures until -999 and print the length of the longest run of consecutive readings above 80 °C, as `longest=<minutes>`.

| Input | Expected output |
| --- | --- |
| 75 82 85 79 81 83 84 90 70 -999 | longest=4 |
| 81 80 81 -999 | longest=1 |
| -999 | longest=0 |

### Number triangle `[advanced]`
**Solution:** [q53.c](./q53.c)  
**Source:** [c-u6-46](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-46)

Read `n` (1 to 9). Print `n` rows; row `r` holds the digits 1 to `r`.

For the input `4`:

```text
1
12
123
1234
```

---

## Unmatched Local `.c` Files in This Folder

- [22.c](./22.c) — Non-empty battery/charger mode decision controller (`voltage`, `temprature`, `mode` 0/1/2); does not match Unit 6 Q22 (`Sentinel count and sum`) or Unit 5 Problem 29 (different thresholds/spec).
