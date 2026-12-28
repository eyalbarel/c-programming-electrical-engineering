# Unit 04 — Conditions and Decisions — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: תנאים והחלטות](https://teach.tom-cohen.com/courses/c-programming/conditions/practice)

**Summary:** 47 questions | 47 solved | 0 missing

---

## Part A: Comparisons and truth values

### 1. Evaluate the comparisons `[basic]`
**Solution:** [q01.c](./q01.c)  
**Source:** [c-4-01](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-01)

Write 0 or 1 for each expression.

```c
8 > 3      8 == 3      5 <= 5      7 != 2
-1 >= 0    'A' == 'a'  10 < 4 + 7  6 % 2 == 0
```

### 2. Translate rules into C expressions `[basic]`
**Solution:** [q02.c](./q02.c)  
**Source:** [c-4-02](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-02)

Write one C expression for each rule: age is at least 18; score is below 55; number is not zero; command is R; value is from 1 through 10 inclusive.

### 3. Evaluate using stored values `[basic]`
**Solution:** [q03.c](./q03.c)  
**Source:** [c-4-03](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-03)

Given the declarations, write 0 or 1 for every expression.

```c
int x = 7;
int y = 10;
char command = 'Y';
```

`x < y`, `x + 3 == y`, `x != 7`, `command == 'y'`, `x % 2 == 1`

### 4. Assignment versus equality `[basic]`
**Solution:** [q04.c](./q04.c)  
**Source:** [c-4-04](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-04)

Predict the final value of `score` and the exact output. Explain why the condition is true.

```c
int score = 40;
if (score = 55)
{
    printf("Matched\n");
}
printf("%d\n", score);
```

### 5. Design boundary tests `[advanced]`
**Solution:** [q05.c](./q05.c)  
**Source:** [c-4-05](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-05)

For each condition, give three useful test values and the expected truth value of each: `x > 10`; `x >= 10`; `x == 0`; `x != 0`.

### 6. Repair a mathematical range `[basic]`
**Solution:** [q06.c](./q06.c)  
**Source:** [c-4-06](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-06)

Rewrite the expression as correct C. The rule is: score is from 0 through 100 inclusive.

```c
0 <= score <= 100
```

### 35. if (count = 0) `[basic]`
**Solution:** [q07.c](./q07.c)  
**Source:** [c-4-35](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-35)

Predict the exact output, then explain it.

```c
#include <stdio.h>

int main(void)
{
    int count = 3;

    if (count = 0)
    {
        printf("Empty\n");
    }
    printf("count is %d\n", count);
    return 0;
}
```

---

## Part B: Single if

### 7. Multiple of five `[basic]`
**Solution:** [b7.c](../03_Input_and_Output/b7.c) *(stored in `03_Input_and_Output/`)*  
**Source:** [c-4-07](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-07)

Read an integer. If it divides by 5, print `Multiple of 5`. Otherwise print nothing. Use one single `if` and `%`.

Example: 10 prints `Multiple of 5`; 7 prints nothing.

### 8. Nonzero using logical NOT `[basic]`
**Solution:** [q09.c](./q09.c)  
**Source:** [c-4-08](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-08)

Read an integer. Print `Nonzero` only when the value is not zero. Use one single `if` and logical NOT: `!(number == 0)`.

Example: -3 and 7 print `Nonzero`; 0 prints nothing.

### 9. High temperature `[basic]`
**Solution:** [q10.c](./q10.c)  
**Source:** [c-4-09](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-09)

Read a `double`. Print `High temperature` only when the value is greater than 37.5. 37.5 itself is not high.

Example: 37.6 prints; 37.5 does not.

### 10. Uppercase character `[basic]`
**Solution:** [q11.c](./q11.c)  
**Source:** [c-4-10](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-10)

Read one `char`. Print `Uppercase` only when it is from `'A'` to `'Z'` inclusive. Use two comparisons joined by `&&`.

Example: `A` and `Z` print; `a` does not.

---

## Part C: if...else

### 11. Even or odd `[basic]`
**Solution:** [q12.c](./q12.c)  
**Source:** [c-4-11](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-11)

Read an integer and print exactly `Even` or `Odd`. Use `number % 2 == 0`.

Example: 17 prints `Odd`.

### 12. Pass or fail `[basic]`
**Solution:** [q13.c](./q13.c)  
**Source:** [c-4-12](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-12)

Read a score. A score of 55 or higher passes. Print `Pass` or `Fail`. Test 54, 55 and 56.

### 13. Adult or minor `[basic]`
**Solution:** [q14.c](./q14.c)  
**Source:** [c-4-13](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-13)

Read an age. Print `Adult` when the age is at least 18, otherwise `Minor`. Test 17, 18 and 19.

### 14. Divisible or not `[basic]`
**Solution:** [q15.c](./q15.c)  
**Source:** [c-4-14](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-14)

Read `number` and `divisor`. Print `Divisible` or `Not divisible`. Assume the divisor is not zero.

Example: `20 4` prints `Divisible`.

### 15. Freezing boundary `[advanced]`
**Solution:** [c15.c](../03_Input_and_Output/c15.c) *(stored in `03_Input_and_Output/`)*  
**Source:** [c-4-15](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-15)

Read a temperature (`double`). Print `Freezing or below` when it is at most 0.0, otherwise `Above freezing`. Test -0.1, 0.0 and 0.1.

### 44. Were both values read? `[advanced]`
**Solution:** [q17.c](./q17.c)  
**Source:** [c-4-44](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-44)

A program reads a board ID and a voltage with one `scanf`. If it read both values, print them. Otherwise print `Input error`.

1. Which value must the program compare the `scanf` call with?
2. Write the program and test it with `417 4.98`, `417 abc` and `abc 4.98`.

> **Hint:**
> The value of a `scanf` call is the number of values it read and stored.

---

## Part D: else-if chains

### 16. Classify a number by sign `[basic]`
**Solution:** [q18.c](./q18.c)  
**Source:** [c-4-16](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-16)

Print `Positive`, `Negative` or `Zero`. Use one else-if chain.

### 17. Classify a score `[advanced]`
**Solution:** [q19.c](./q19.c)  
**Source:** [c-4-17](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-17)

Use these categories: 85 or higher `Excellent`; 70 to 84 `Good`; 55 to 69 `Pass`; below 55 `Fail`. Order the thresholds from the highest to the lowest.

Example: 85 prints `Excellent`; 84 prints `Good`.

### 18. Compare two integers `[basic]`
**Solution:** [d18.c](../03_Input_and_Output/d18.c) *(stored in `03_Input_and_Output/`)*  
**Source:** [c-4-18](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-18)

Read two integers. Print `First is larger`, `Second is larger` or `Equal`. Use an else-if chain.

### 19. Temperature categories `[advanced]`
**Solution:** [temprature.c](../03_Input_and_Output/temprature.c) *(stored in `03_Input_and_Output/`)*  
**Source:** [c-4-19](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-19)

Read a temperature (`double`): 30 or higher `Hot`; 20 up to 30 `Warm`; 10 up to 20 `Cool`; below 10 `Cold`. Use thresholds in descending order.

### 20. Ticket category `[advanced]`
**Solution:** [q22.c](./q22.c)  
**Source:** [c-4-20](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-20)

Read an age: below 6 `Free`; 6 to 17 `Child`; 18 to 64 `Adult`; 65 or higher `Senior`. Use an ordered else-if chain. Test 5, 6, 17, 18, 64 and 65.

### 36. Battery indicator `[advanced]`
**Solution:** [q23.c](./q23.c)  
**Source:** [c-4-36](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-36)

A battery indicator reads the charge in percent. Print `Green` from 60 to 100, `Yellow` from 20 to 59, `Red` from 0 to 19, and `Invalid reading` for anything below 0 or above 100. Test at every boundary.

### 38. The largest of three readings `[advanced]`
**Solution:** [q24.c](./q24.c)  
**Source:** [c-4-38](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-38)

Read three integer readings and print the largest one. Use only if, else-if, else and logical operators. Test with `3 9 4`, `9 9 2`, `1 2 3`, `5 5 5` and `-4 -2 -9`.

---

## Part E: Compound conditions

### 21. Valid score range `[basic]`
**Solution:** [q25.c](./q25.c)  
**Source:** [c-4-21](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-21)

Print `Valid` only for scores from 0 through 100 inclusive; otherwise print `Invalid`. Use `&&`. Test -1, 0, 100 and 101.

### 43. Write the condition first `[basic]`
**Solution:** [q26.c](./q26.c)  
**Source:** [c-4-43](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-43)

For each rule, write the condition first, then the complete program, and then the tests around each boundary.

1. Print `Adult` if the age is 18 or more. Print nothing for other ages.
2. Print `Accepted` for a whole number from 10 to 20, both included, and `Rejected` for every other number.

### 22. Outside a range `[advanced]`
**Solution:** [q27.c](./q27.c)  
**Source:** [c-4-22](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-22)

Print `Outside` when the value is below 10 or above 20; otherwise print `Inside`. Use `||`. Test 9, 10, 20 and 21.

### 23. Accept Y or y `[basic]`
**Solution:** [q28.c](./q28.c)  
**Source:** [c-4-23](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-23)

Read a `char`. Print `Yes` for `'Y'` or `'y'`; otherwise print `No`. Write the complete comparison on both sides of `||`.

### 24. Leap-year rule `[challenge]`
**Solution:** [e24.c](../03_Input_and_Output/e24.c) *(stored in `03_Input_and_Output/`)*  
**Source:** [c-4-24](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-24)

A year is a leap year when it divides by 400, or when it divides by 4 but not by 100. Print `Leap year` or `Not a leap year`. Use `%`, `&&`, `||` and `!=`.

Example: 2000 leap; 1900 not; 2024 leap; 2023 not.

### 25. Discount `[advanced]`
**Solution:** [e25.c](../03_Input_and_Output/e25.c) *(stored in `03_Input_and_Output/`)*  
**Source:** [c-4-25](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-25)

A customer gets a discount when the age is at least 65 or the membership is `Y` or `y`. Read the age (`int`) and the membership (`char`). Print `Discount` or `Regular price`. Use `||`.

### 26. Safe division `[advanced]`
**Solution:** [e26.c](../03_Input_and_Output/e26.c) *(stored in `03_Input_and_Output/`)*  
**Source:** [c-4-26](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-26)

Print `Large quotient` only when `divisor` is not zero and the integer `number / divisor` is greater than 5. Otherwise print `Condition not satisfied`. Put `divisor != 0` on the left of `&&`.

### 39. Comfort zone of a server room `[advanced]`
**Solution:** [q32.c](./q32.c)  
**Source:** [c-4-39](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-39)

A server room is in its comfort zone when the temperature is from 18.0 to 24.0 °C and the humidity is from 30 to 60 %, both inclusive. Read the temperature (`double`) and the humidity (`int`). Print `Inside the comfort zone`, or else print which value is out of range: one line for the temperature, one for the humidity, or both.

---

## Part F: Tracing and testing

### 27. Trace independent if statements `[advanced]`
**Solution:** [q33.c](./q33.c)  
**Source:** [c-4-27](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-27)

Predict the exact output and say which `if` owns the `else`.

```c
int x = 7;
if (x > 0)
    printf("A");
if (x < 10)
    printf("B");
else
    printf("C");
```

### 28. Trace an else-if chain `[advanced]`
**Solution:** [q34.c](./q34.c)  
**Source:** [c-4-28](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-28)

For the scores 92, 70, 55 and 54, say which conditions are checked and which word prints.

```c
if (score >= 85)
    printf("Excellent");
else if (score >= 70)
    printf("Good");
else if (score >= 55)
    printf("Pass");
else
    printf("Fail");
```

### 29. Evaluate a compound condition `[advanced]`
**Solution:** [q35.c](./q35.c)  
**Source:** [c-4-29](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-29)

For x = -1, 0, 50 and 101, write the values of `x >= 0`, `x <= 100` and the whole condition `x >= 0 && x <= 100`.

---

## Part G: Debugging

### 30. Repair equality `[advanced]`
**Solution:** [q36.c](./q36.c)  
**Source:** [c-4-30](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-30)

The program should compare `x` with 10, but it changes `x`. Repair it.

```c
if (x = 10)
{
    printf("Ten\n");
}
```

### 31. Repair range validation `[advanced]`
**Solution:** [q37.c](./q37.c)  
**Source:** [c-4-31](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-31)

The program reports every integer as valid. Repair the logical operator.

```c
if (x >= 0 || x <= 100)
    printf("Valid\n");
else
    printf("Invalid\n");
```

### 32. Repair alternative characters `[advanced]`
**Solution:** [q38.c](./q38.c)  
**Source:** [c-4-32](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-32)

The condition is always true. Repair it by writing a complete comparison on both sides of `||`.

```c
if (choice == 'Y' || 'y')
    printf("Yes\n");
```

### 37. Check a grade classifier written by an AI assistant `[advanced]`
**Solution:** [q39.c](./q39.c)  
**Source:** [c-4-37](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-37)

A student asked an AI chat assistant for "a C program that prints Excellent from 85, Good from 70, Pass from 55, otherwise Fail". It returned this code. Run it in your head with 92, 75, 60 and 40. Which outputs are wrong, why, and what is the repair?

```c
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    int score;

    scanf("%d", &score);
    if (score >= 55)
        printf("Pass\n");
    else if (score >= 70)
        printf("Good\n");
    else if (score >= 85)
        printf("Excellent\n");
    else
        printf("Fail\n");
    return 0;
}
```

---

## Part H: Tom's lesson tasks

### 33. Number analyzer (Tom's task) `[advanced]`
**Solution:** [q40.c](./q40.c)  
**Source:** [c-4-33](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-33)

Read one integer and print three results, each on its own line:

- `Positive`, `Negative` or `Zero`: use one else-if chain.
- `Even` or `Odd`: use if...else.
- `In range` for -10 to 10 inclusive, otherwise `Out of range`.

Use braces and clear indentation. No loops, `switch` or `?:`. The program is finished only when it passes all six acceptance tests:

| Input | Sign | Parity | Range |
| --- | --- | --- | --- |
| -11 | Negative | Odd | Out of range |
| -10 | Negative | Even | In range |
| -1 | Negative | Odd | In range |
| 0 | Zero | Even | In range |
| 10 | Positive | Even | In range |
| 11 | Positive | Odd | Out of range |

> **Hint:**
> The three decisions are independent: each one prints its own line, so they are three separate statements, not one chain.

### 34. Predict, repair, and choose tests (Tom's exit check) `[advanced]`
**Solution:** [q41.c](./q41.c)  
**Source:** [c-4-34](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-34)

What does this program print? Why is the condition wrong? Repair it and name the boundary tests. Last part: write "value is not zero" in C.

```c
#include <stdio.h>

int main(void)
{
    int value = 120;

    if (value >= 0 || value <= 100)
        printf("Valid\n");
    else
        printf("Invalid\n");
    return 0;
}
```

---

## Part I: Challenges

### 40. A thermostat that does not switch on and off every second `[challenge]`
**Solution:** [q42.c](./q42.c)  
**Source:** [c-4-40](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-40)

A heater controller should switch the heater on when the room cools to 18.0 °C or less, and off when it warms to 22.0 °C or more. Between 18 and 22 the heater keeps its current state. Engineers call this gap **hysteresis** (היסטרזיס): without it, a heater with one set point would switch on and off many times a minute around 20 °C and wear out its relay.

Read the current state (`1` on, `0` off) and the room temperature. Print the new state, `Heater: ON` or `Heater: OFF`. Test with `1 21.5`, `1 22`, `0 18.5`, `0 18`, `1 17` and `0 25`.

> **Hint:**
> The decision depends on two things: the temperature and the current state. Change the state only in the two cases that need a change.

### 41. A 4-20 mA level sensor `[challenge]`
**Solution:** [q43.c](./q43.c)  
**Source:** [c-4-41](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-41)

Many industrial sensors send their reading as a current from 4 mA (0 %) to 20 mA (100 %). A current far outside that range means a broken wire or a faulty sensor. In this question, a current below 3.8 mA or above 20.5 mA is a fault; these are the limits of the measuring range in the NAMUR NE 43 recommendation that many sensor makers follow.

Read the current in mA. Print `Sensor fault` for a fault. Otherwise convert it to a tank level in percent, $\text{level} = \dfrac{I - 4}{16} \cdot 100$, limit the result to 0-100 %, and print it with one decimal. Test with 2.0, 3.8, 4.0, 12.0, 20.0, 20.3 and 20.6.

### 42. Classify a triangle `[challenge]`
**Solution:** [q44.c](./q44.c)  
**Source:** [c-4-42](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-42)

A CNC program checks three side lengths (whole millimetres) before it cuts a triangular plate. Print `Not a triangle` if the sides cannot form a triangle, otherwise `Equilateral`, `Isosceles` or `Scalene`. Test with `3 4 5`, `2 2 2`, `5 5 8`, `7 3 7`, `1 2 3` and `1 1 5`.

> **Hint:**
> Three sides form a triangle only when each pair of sides together is longer than the third side.

### 45. Move the NOT inside `[advanced]`
**Solution:** [q45.c](./q45.c)  
**Source:** [c-4-45](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-45)

Rewrite each condition without `!` in front of the parentheses. Then say in words when it is true.

1. `!(speed > 90 && door == 0)`
2. `!(level < 0 || level > 100)`
3. `!(a == b)`

> **Hint:**
> Flip every comparison and swap `&&` with `||`.

### 46. A stop rule that fails `[challenge]`
**Solution:** [q46.c](./q46.c)  
**Source:** [c-4-46](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-46)

A tank sensor reports a level from 0 to 100 percent. Any other value means a broken wire. A student wrote:

```c
if (!(level < 0 && level > 100))
    printf("Reading accepted\n");
else
    printf("Sensor fault\n");
```

1. For which values of `level` does it print `Sensor fault`?
2. Repair the condition and write it without `!`, in a complete program.
3. Choose four boundary tests.

> **Hint:**
> Can one number be below 0 and above 100?

### 47. Add the parentheses `[advanced]`
**Solution:** [q47.c](./q47.c)  
**Source:** [c-4-47](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-47)

With `x = 4`, `y = 0` and `z = 7`, add parentheses that show the order C uses, and give the value of each expression.

1. `x + y * z > 3`
2. `x == 4 || y == 1 && z == 0`
3. `!x == y`
4. `z % 2 == 1 && x - 4 == y`

> **Hint:**
> Order: `!`, then arithmetic, then `<` and `>`, then `==`, then `&&`, then `||`.
