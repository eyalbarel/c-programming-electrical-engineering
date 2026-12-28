# Unit 02 — Variables and Arithmetic — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: משתנים וחשבון](https://teach.tom-cohen.com/courses/c-programming/variables/practice)

**Summary:** 71 questions | 71 solved | 0 missing

---

## Lesson exercises: types and names

### Checkpoint: choose, declare and justify `[advanced]`
**Solution:** [q01.c](./q01.c)  
**Source:** [c-2-01](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-01)

Write a declaration for each value, and one reason the type fits.

1. A temperature that may be -3.75 °C
2. A command letter such as `R`
3. A timer count that an unsigned hardware register requires
4. A history of four samples
5. A device name of one word
6. A value that must stay exactly 1023

### Exercise 1: approve or reject each name `[basic]`
**Solution:** [q02.c](./q02.c)  
**Source:** [c-2-02](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-02)

For each name, write VALID or INVALID. Then improve every valid name that is not clear.

`voltage` · `board_id` · `2nd_value` · `total current` · `return` · `Voltage` · `sensor2` · `_temp`

---

## Lesson exercises: tracing

### Exercise 2: complete the trace without running `[basic]`
**Solution:** [q03.c](./q03.c)  
**Source:** [c-2-03](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-03)

Copy the table and fill in `a`, `b` and `temp` after each line. Then predict the exact output.

```c
int a = 4;
int b = 7;
int temp;
temp = a;
a = b;
b = temp;
a = a + b;
printf("a=%d, b=%d\n", a, b);
```

| After | a | b | temp |
| --- | --- | --- | --- |
| initialization |  |  |  |
| `temp = a` |  |  |  |
| `a = b` |  |  |  |
| `b = temp` |  |  |  |
| `a = a + b` |  |  |  |

---

## Lesson exercises: arithmetic

### Exercise 3: calculate exactly as C will `[basic]`
**Solution:** [q04.c](./q04.c)  
**Source:** [c-2-04](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-04)

All values are `int`. For each line, circle the operation that runs first, then write the final value.

```c
a = 2 + 3 * 4
b = (2 + 3) * 4
c = 20 / 5 * 2
d = 20 / (5 * 2)
e = 17 % 5 + 1
f = 3 + 12 % 5 * 2
```

### Exercise 4: trace the power program `[basic]`
**Solution:** [q05.c](./q05.c)  
**Source:** [c-2-05](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-05)

Trace the program from the lesson [Arithmetic in C](https://teach.tom-cohen.com/courses/c-programming/variables/arithmetic) with the input `12.5 1.2`. Use `?` only before a value is assigned; never invent a value.

```c
double voltage, current, power;
printf("Enter voltage and current: ");
scanf("%lf %lf", &voltage, &current);
power = voltage * current;
printf("Power: %.2f W\n", power);
```

### Exercise 5: total three series resistors `[basic]`
**Solution:** [q06.c](./q06.c)  
**Source:** [c-2-06](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-06)

A technician connects three resistors in series and needs the total resistance. Read `r1`, `r2` and `r3` as `int` ohms (each one zero or more) and print `Total: <value> ohm`.

Example: `220 330 470` → `Total: 1020 ohm`

### Exercise 6: average three sensor readings `[basic]`
**Solution:** [q07.c](./q07.c)  
**Source:** [c-2-07](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-07)

A sensor is read three times. Read the three readings as `double` and print the average with two decimals: `Average: <value>`.

Example: `4.8 5.0 5.2` → `Average: 5.00`

### Debugging incident: right formula, wrong result `[advanced]`
**Solution:** [q08.c](./q08.c)  
**Source:** [c-2-08](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-08)

The formula in this program is right, but the program does not work. Visual Studio stops with error C4700 on the `scanf` line; gcc builds it with warnings and it prints a wrong result or crashes. The code is the body of `main`. Answer the four questions, repair it, predict the output for the input `7 2`, then test it.

```c
int samples;
int total;
double average;
printf("Enter total and sample count: ");
scanf("%d %d", total, &samples);
average = total / samples;
printf("Average: %d\n", average);
```

1. Which `scanf` destination is missing `&`?
2. Why can the division lose the fraction?
3. Which `printf` conversion does not match its value?
4. Which input must be forbidden later?

### Exercise 7: panel perimeter and area `[basic]`
**Solution:** [q09.c](./q09.c)  
**Source:** [c-2-09](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-09)

A rectangular control panel is cut from sheet material. Read the width and the height in centimeters as `double` (both positive). Print the perimeter and the area with two decimals.

Example: `12.5 8.0` → `Perimeter: 41.00 cm`, `Area: 100.00 cm^2`

### Exercise 8: current with Ohm's law `[basic]`
**Solution:** [q10.c](./q10.c)  
**Source:** [c-2-10](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-10)

A bench supply puts a voltage across a known resistance. Read the voltage and the resistance as `double` (resistance greater than zero) and print the current with three decimals.

Example: `12.0 240.0` → `Current: 0.050 A`

### Exercise 9: electrical power `[basic]`
**Solution:** [q11.c](./q11.c)  
**Source:** [c-2-11](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-11)

A load draws a measured current from a supply. Read the voltage and the current as `double` and print the power.

Example: `5.0 0.35` → `Power: 1.75 W`

### Exercise 10: Celsius to Fahrenheit `[basic]`
**Solution:** [q12.c](./q12.c)  
**Source:** [c-2-12](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-12)

A temperature probe reports Celsius, but the display needs Fahrenheit. Read `celsius` as `double` and use F = C × 9 / 5 + 32 with floating-point constants.

Example: `25.0` → `Fahrenheit: 77.00`

### Exercise 11: a 10-bit ADC code to voltage `[advanced]`
**Solution:** [q13.c](./q13.c)  
**Source:** [c-2-13](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-13)

A 10-bit ADC turns 0 to 5.00 V into codes 0 to 1023. Read `adc_code` as `int` (0 to 1023) and print the voltage with three decimals. Use `5.0` and `1023.0`.

Example: `512` → `Voltage: 2.502 V`

### Exercise 12: split elapsed seconds `[advanced]`
**Solution:** [q14.c](./q14.c)  
**Source:** [c-2-14](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-14)

A device reports its run time in seconds. Read `total_seconds` as `int` (zero or more) and print the full minutes and the seconds left. Use both `/` and `%`.

Example: `137` → `Minutes: 2`, `Seconds: 17`

### Exercise 13: swap two stored readings `[basic]`
**Solution:** [q15.c](./q15.c)  
**Source:** [c-2-15](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-15)

Two sensor readings were stored under the wrong channel names. Read `channel_a` and `channel_b` as `double`, print them, exchange their values using one extra variable, and print them again.

Example: `1.25 4.75` → `After: A=4.75 B=1.25`

### Team mission: the battery test receipt `[advanced]`
**Solution:** [q16.c](./q16.c)  
**Source:** [c-2-16](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-16)

Teams of three: driver, formula auditor, test lead. The test station keeps the operator's measurements and calculates two values.

- Read the pack ID as `int`, the voltage and the current as `double`, and the duration in seconds as `int`.
- Calculate the power in watts and the energy in watt-hours: `power = voltage * current;` and `energy = power * duration_seconds / 3600.0;`
- Print a labelled receipt:

```text
--- BATTERY TEST ---
Pack: 73
Voltage: 12.50 V
Current: 1.20 A
Duration: 90 s
Power: 15.00 W
Energy: 0.38 Wh
```

The mission is done when: every input has a prompt, the types match the data, the formulas use the stored values, voltage, current, power and energy show two decimals, all labels and units appear, and the program builds and passes these tests:

| Pack | Voltage | Current | Seconds | Expected |
| --- | --- | --- | --- | --- |
| 73 | 12.5 | 1.2 | 90 | 15.00 W, 0.38 Wh |
| 1 | 5.0 | 0.25 | 3600 | 1.25 W, 1.25 Wh |
| 0 | 0.0 | 2.0 | 30 | 0.00 W, 0.00 Wh |

Stretch: line the values up in columns with a field width, for example `%8.2f`.

### Exit check: trace, calculate and explain `[basic]`
**Solution:** [q17.c](./q17.c)  
**Source:** [c-2-17](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-17)

On paper: predict the exact output, explain the cast, explain the remainder, and name each variable's type.

```c
int total = 17;
int groups = 5;
double average;
average = (double)total / groups;
printf("%.2f %d\n", average, total % groups);
```

---

## Workbook part A: direct calculations

### 1. Sum, difference and product `[basic]`
**Solution:** [Part A1.c](./Part%20A1.c)  
**Source:** [c-2-18](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-18)

Read two integers and print their sum, difference and product, each with a label.

Example: `8 3` → `Sum: 11`, `Difference: 5`, `Product: 24`

### 2. Four-number average `[basic]`
**Solution:** [Part A2.c](./Part%20A2.c)  
**Source:** [c-2-19](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-19)

Read four `double` values and print their average with two decimals: `average = (a + b + c + d) / 4.0`.

Example: `10.0 15.0 12.0 13.0` → `Average: 12.50`

### 3. Rectangle calculations `[basic]`
**Solution:** [Part A3.c](./Part%20A3.c)  
**Source:** [c-2-20](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-20)

Read the width and the height of a rectangle as `double`. Print the perimeter and the area with two decimals: `perimeter = 2.0 * (width + height)`, `area = width * height`.

Example: `12.5 8.0` → `Perimeter: 41.00`, `Area: 100.00`

### 4. Triangle area `[basic]`
**Solution:** [Part A4.c](./Part%20A4.c)  
**Source:** [c-2-21](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-21)

Read the base and the height of a triangle as `double` and print the area with two decimals: `area = base * height / 2.0`.

Example: `6.0 4.5` → `Area: 13.50`

### 5. Circle measurements `[basic]`
**Solution:** [Part A5.c](./Part%20A5.c)  
**Source:** [c-2-22](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-22)

Read the radius of a circle as `double`. Print the diameter, the circumference and the area. Use `const double PI = 3.14159265;`.

Example: `2.0` → `Diameter: 4.00`, `Circumference: 12.57`, `Area: 12.57`

### 6. Celsius to Fahrenheit `[basic]`
**Solution:** [Part A6.c](./Part%20A6.c)  
**Source:** [c-2-23](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-23)

Read a Celsius temperature as `double` and print it in Fahrenheit with two decimals: `fahrenheit = celsius * 9.0 / 5.0 + 32.0`.

Example: `-5.0` → `Fahrenheit: 23.00`

### 7. Kilometers to miles `[basic]`
**Solution:** [Part A7.c](./Part%20A7.c)  
**Source:** [c-2-24](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-24)

Read a distance in kilometers as `double`. Print the original and the converted distance with two decimals: `miles = kilometers * 0.621371`.

Example: `10.0` → `Kilometers: 10.00`, `Miles: 6.21`

### 8. Price after discount `[basic]`
**Solution:** [Part A8.c](./Part%20A8.c)  
**Source:** [c-2-25](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-25)

Read a price and a discount percentage as `double`. Store and print the discount amount and the final price: `discount = price * percentage / 100.0`.

Example: `250.0 20.0` → `Discount: 50.00`, `Final price: 200.00`

### 9. Price including tax `[basic]`
**Solution:** [q26.c](./q26.c)  
**Source:** [c-2-26](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-26)

Read a price before tax and a tax percentage as `double`. Calculate the tax first, then the final price: `tax = price * percentage / 100.0`, `final price = price + tax`.

Example: `100.0 18.0` → `Tax: 18.00`, `Final price: 118.00`

### 10. Simple interest `[basic]`
**Solution:** [q27.c](./q27.c)  
**Source:** [c-2-27](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-27)

Read a principal amount, a yearly interest rate and a number of years as `double`. Print the interest and the final amount: `interest = principal * rate * years / 100.0`.

Example: `1000.0 5.0 3.0` → `Interest: 150.00`, `Final amount: 1150.00`

---

## Workbook part B: integer division and remainder

### 11. Seconds to minutes `[basic]`
**Solution:** [q28.c](./q28.c)  
**Source:** [c-2-28](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-28)

Read a number of seconds as `int` (zero or more). Print the full minutes and the seconds left, using `/` and `%`.

Example: `367` → `Minutes: 6`, `Seconds: 7`

### 12. Seconds to hours, minutes and seconds `[advanced]`
**Solution:** [Part B12.c](./Part%20B12.c)  
**Source:** [c-2-29](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-29)

Read a total number of seconds as `int` and split it into full hours, minutes left and seconds left. Use `/` and `%`.

Example: `7384` → `Hours: 2`, `Minutes: 3`, `Seconds: 4`

### 13. Quotient and remainder `[basic]`
**Solution:** [Part B13.c](./Part%20B13.c)  
**Source:** [c-2-30](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-30)

Read a positive integer and a positive divisor as `int`. Print the integer quotient and the remainder.

Example: `29 6` → `Quotient: 4`, `Remainder: 5`

### 14. Extract the digits `[advanced]`
**Solution:** [Part B14.c](./Part%20B14.c)  
**Source:** [c-2-31](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-31)

Read a three-digit integer (100 to 999). Print its hundreds, tens and units digits, each with a label. Use `/` and `%`.

Example: `572` → `Hundreds: 5`, `Tens: 7`, `Units: 2`

### 15. Sum of three digits `[advanced]`
**Solution:** [Part B15.c](./Part%20B15.c)  
**Source:** [c-2-32](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-32)

Read a three-digit integer, take out its digits, and print their sum.

Example: `572` → `Digit sum: 14`

### 16. Reverse a three-digit number `[advanced]`
**Solution:** [Part B16.c](./Part%20B16.c)  
**Source:** [c-2-33](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-33)

Read a three-digit integer and build the reversed number. Take out each digit before you rebuild the number.

Example: `572` → `Reversed: 275`

### 17. Money into coins `[advanced]`
**Solution:** [Part B17.c](./Part%20B17.c)  
**Source:** [c-2-34](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-34)

Read a number of cents as `int` (zero or more). Use as many 100-cent coins as possible, then 50-cent, then 10-cent, then 1-cent coins. Print the count of each coin.

Example: `287` → 2, 1, 3 and 7 coins

### 18. Days into weeks `[basic]`
**Solution:** [Part B18.c](./Part%20B18.c)  
**Source:** [c-2-35](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-35)

Read a number of days as `int` (zero or more) and split it into full weeks and days left.

Example: `45` → `Weeks: 6`, `Days: 3`

---

## Workbook part C: problems with several steps

### 19. Weighted grade `[advanced]`
**Solution:** [Part C19.c](./Part%20C19.c)  
**Source:** [c-2-36](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-36)

Read three grades and their three weights as `double`, in the order grade1 weight1 grade2 weight2 grade3 weight3. The weights are fractions that add up to 1.0. Print the weighted grade with two decimals.

Example: `80 0.20 90 0.30 70 0.50` → `78.00`

### 20. Required final-test grade `[challenge]`
**Solution:** [Part C20.c](./Part%20C20.c)  
**Source:** [c-2-37](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-37)

A course grade is 40% coursework and 60% final test: `desired = coursework * 0.40 + final * 0.60`. Read the coursework grade and the desired course grade, and print the final-test grade the student needs.

### 21. Average speed `[basic]`
**Solution:** [Part C21.c](./Part%20C21.c)  
**Source:** [c-2-38](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-38)

Read a distance in kilometers and a travel time in hours as `double` (time greater than zero). Print the average speed with two decimals.

Example: `150 2.5` → `Average speed: 60.00 km/h`

### 22. Fuel consumption `[basic]`
**Solution:** [Part C22.c](./Part%20C22.c)  
**Source:** [c-2-39](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-39)

Read the distance traveled and the fuel used as `double` (both greater than zero). Print kilometers per liter and liters per 100 kilometers.

Example: `450 30` → `Kilometers per liter: 15.00`, `Liters per 100 km: 6.67`

### 23. Recipe scaling `[advanced]`
**Solution:** [Part C23.c](./Part%20C23.c)  
**Source:** [c-2-40](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-40)

Read the original servings, the required servings and the original flour amount as `double`. Print the flour needed: `required flour = original flour * required servings / original servings`.

Example: `4 6 300` → `Required flour: 450.00`

### 24. Split a bill `[advanced]`
**Solution:** [q41.c](./q41.c)  
**Source:** [c-2-41](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-41)

Read a bill amount and a tip percentage as `double`, and the number of people as `int` (greater than zero). Print the tip, the total and the amount per person.

Example: `240 10 4` → `Tip: 24.00`, `Total: 264.00`, `Per person: 66.00`

### 25. Difference between two times `[challenge]`
**Solution:** [q42.c](./q42.c)  
**Source:** [c-2-42](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-42)

Read two times as `int`, each one in minutes from the start of the day. The second time is later. Print the difference in hours and minutes: `difference = second time - first time`.

Example: `510 735` → `Difference: 3 hours and 45 minutes`

### 26. Percentage change `[advanced]`
**Solution:** [q43.c](./q43.c)  
**Source:** [c-2-43](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-43)

Read an original value and a new value as `double` (the original is not zero). Print the change and the percentage change.

Example: `80 92` → `Change: 12.00`, `Percentage change: 15.00%`

---

## Workbook part D: predict and trace

### 27. Predict integer division `[basic]`
**Solution:** [q44.c](./q44.c)  
**Source:** [c-2-44](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-44)

Predict the exact output, and explain why it is not 2.33.

```c
int a = 7;
int b = 3;
double result;
result = a / b;
printf("%.2f\n", result);
```

### 28. Predict division after a cast `[basic]`
**Solution:** [q45.c](./q45.c)  
**Source:** [c-2-45](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-45)

Predict the exact output, and explain what the cast changes.

```c
int a = 7;
int b = 3;
double result;
result = (double)a / b;
printf("%.2f\n", result);
```

### 29. Complete the trace `[basic]`
**Solution:** [q46.c](./q46.c)  
**Source:** [c-2-46](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-46)

Write `x`, `y` and `z` after every assignment. Use `?` while `z` has no value.

```c
int x = 5;
int y = 2;
int z;
z = x + y;
x = z * 2;
y = x - z;
z = x + y;
```

### 30. Evaluate exactly as C does `[advanced]`
**Solution:** [q47.c](./q47.c)  
**Source:** [c-2-47](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-47)

Find the value of each expression. Apply parentheses and C's order of operations. `d` is a `double`; the others are `int`.

```c
a = 5 + 4 * 3;
b = (5 + 4) * 3;
c = 25 / 4;
d = 25 / 4.0;
e = 25 % 4;
f = 18 / 3 * 2;
g = 18 / (3 * 2);
h = 2 + 17 % 5 * 3;
```

---

## More questions: firmware arithmetic, types and swaps

### Extra 1: a value doubled twice `[basic]`
**Solution:** [q48.c](./q48.c)  
**Source:** [c-2-48](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-48)

What does this program print? Trace `count` first.

```c
#include <stdio.h>

int main(void)
{
    int count = 3;

    count = count * 2;
    count = count + count;
    printf("%d\n", count);
    return 0;
}
```

### Extra 2: What does each variable keep? `[basic]`
**Solution:** [q49.c](./q49.c)  
**Source:** [c-2-49](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-49)

Predict the four output lines. Then say which line gcc warns about.

```c
#include <stdio.h>

int main(void)
{
    int a = 9.99;
    unsigned char b = 260;
    unsigned int c = -2;
    double d = 7 / 4;

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %u\n", c);
    printf("d = %.2f\n", d);
    return 0;
}
```

> **Hint:**
> An integer type cuts off a fraction. An unsigned type cannot hold a negative number. An unsigned char holds 0 to 255.

### Extra 3: Hexadecimal and octal `[basic]`
**Solution:** [q50.c](./q50.c)  
**Source:** [c-2-50](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-50)

Predict the two output lines.

```c
#include <stdio.h>

int main(void)
{
    printf("%d %d %d %d\n", 0x10, 0x1F, 010, 0xFF + 1);
    printf("%x %X %o\n", 200, 200, 8);
    return 0;
}
```

### Extra 4: Swap two gap readings `[basic]`
**Solution:** [q51.c](./q51.c)  
**Source:** [c-2-51](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-51)

A gauge measured the gap on the left and right of a part, but the two values were entered the wrong way round. Write a program that reads two `double` values into `left_mm` and `right_mm`, swaps them with one extra variable, and prints them. Example:

```text
Enter left and right: 12.5 8.0
Left: 8.0 mm, right: 12.5 mm
```

> **Hint:**
> Three cups: save the value that will be overwritten first.

### Extra 5: Millivolts without floating point `[advanced]`
**Solution:** [q52.c](./q52.c)  
**Source:** [c-2-52](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-52)

A small microcontroller has no floating-point hardware, so its firmware converts a 10-bit ADC code (0 to 1023, for 0 to 5 V) into whole millivolts with integers only:

```c
#include <stdio.h>

int main(void)
{
    int code = 511;
    int millivolts = code * 5000 / 1023;
    int wrong = code / 1023 * 5000;

    printf("code %d = %d mV\n", code, millivolts);
    printf("wrong order: %d mV\n", wrong);
    printf("%d %d %d\n", 0 * 5000 / 1023, 1 * 5000 / 1023, 1023 * 5000 / 1023);
    return 0;
}
```

1. Predict the three output lines.
2. Why does the "wrong order" line print 0?

### Extra 6: A ring buffer index `[advanced]`
**Solution:** [q53.c](./q53.c)  
**Source:** [c-2-53](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-53)

A device keeps the last 5 sensor readings in cells 0 to 4. After each new reading, the index moves to the next cell with `index = (index + 1) % N;`. The index starts at 3. Predict the four printed values.

```c
#include <stdio.h>

#define N 5

int main(void)
{
    int index = 3;

    index = (index + 1) % N;
    printf("%d\n", index);
    index = (index + 1) % N;
    printf("%d\n", index);
    index = (index + 1) % N;
    printf("%d\n", index);
    index = (index + 1) % N;
    printf("%d\n", index);
    return 0;
}
```

### Extra 7: Four digits for a display `[advanced]`
**Solution:** [q54.c](./q54.c)  
**Source:** [c-2-54](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-54)

A 4-digit 7-segment display shows one digit per position. Write a program that reads a number from 0 to 9999 and prints its four digits separated by spaces.

```text
Enter a 4-digit number: 2025
Display: 2 0 2 5
```

> **Hint:**
> `/ 10` removes the last digit; `% 10` keeps only the last digit. For the hundreds digit, first remove two digits.

### Extra 8: A temperature in hundredths `[advanced]`
**Solution:** [q55.c](./q55.c)  
**Source:** [c-2-55](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-55)

A digital temperature sensor reports whole hundredths of a degree: 2375 means 23.75 °C. Without using `double`, print the temperature with two decimals.

```text
Enter the reading in hundredths of a degree: 2375
Temperature: 23.75 C
```

> **Hint:**
> `/ 100` gives the whole degrees and `% 100` the hundredths. Test 2305: the hundredths are 5, and you must print 05.

### Extra 9: Counters that wrap around `[challenge]`
**Solution:** [q56.c](./q56.c)  
**Source:** [c-2-56](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-56)

Firmware often counts with small unsigned types. Predict both lines, then explain each with a calculation.

```c
#include <stdio.h>

int main(void)
{
    unsigned char count = 250;
    unsigned short ticks = 65530;

    count = count + 10;
    ticks = ticks + 10;

    printf("count = %d\n", count);
    printf("ticks = %d\n", ticks);
    return 0;
}
```

### Extra 10: Choose a type that is big enough `[challenge]`
**Solution:** [q57.c](./q57.c)  
**Source:** [c-2-57](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-57)

A navigation unit stores a rocket's horizontal velocity, which can reach 40,000 (in the unit's internal scale). For each type, say whether it can hold every value from -40,000 to 40,000, and why: `short` (2 bytes), `int` (4 bytes), `unsigned short`, `double`.

Then explain in two sentences what happened on Ariane 5 flight 501 in 1996.

### Extra 11: Check an AI assistant's average `[advanced]`
**Solution:** [q58.c](./q58.c)  
**Source:** [c-2-58](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-58)

An AI chat assistant wrote this program for "the average of three sensor readings":

```c
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    int a, b, c;
    double average;

    printf("Enter three readings: ");
    scanf("%d %d %d", &a, &b, &c);
    average = (a + b + c) / 3;
    printf("Average: %.2f\n", average);
    return 0;
}
```

1. Find an input that shows the bug, and the output it gives.
2. Repair the program with the smallest possible change.
3. Explain why the input 3 3 3 does not find the bug.

> **Hint:**
> Which line divides, and what are the types of both sides of `/`?

### Extra 12: A swap without temp `[challenge]`
**Solution:** [q59.c](./q59.c)  
**Source:** [c-2-59](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-59)

This program swaps `a` and `b` without a third variable.

```c
#include <stdio.h>

int main(void)
{
    int a = 4;
    int b = 7;

    a = a + b;
    b = a - b;
    a = a - b;
    printf("a=%d, b=%d\n", a, b);
    return 0;
}
```

1. Trace `a` and `b` after each line and give the output.
2. Why does the course still use `temp`?

### Extra 13: Short forms `[basic]`
**Solution:** [q60.c](./q60.c)  
**Source:** [c-2-71](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-71)

Trace `x`, `y` and `z` after every line. What is printed?

```c
#include <stdio.h>

int main(void)
{
    int x = 8;
    int y = x-- + 2;
    int z = --x * 3;
    z /= 4;
    y %= 7;
    printf("%d %d %d\n", x, y, z);
    return 0;
}
```

> **Hint:**
> `x--` gives the old value, `--x` gives the new one.

---

## Bits and flags

### Bits 1: Six operators by hand `[basic]`
**Solution:** [q61.c](./q61.c)  
**Source:** [c-2-60](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-60)

`x = 0x5A` and `y = 0x0F`. Work out each result in binary and in hex, then check with the program.

```c
#include <stdio.h>

int main(void)
{
    unsigned char x = 0x5A;        /* 0101 1010 */
    unsigned char y = 0x0F;        /* 0000 1111 */

    unsigned char r1 = x & y;
    unsigned char r2 = x | y;
    unsigned char r3 = x ^ y;
    unsigned char r4 = ~x;
    unsigned char r5 = x << 1;
    unsigned char r6 = x >> 4;

    printf("0x%02X 0x%02X 0x%02X\n", r1, r2, r3);
    printf("0x%02X 0x%02X 0x%02X\n", r4, r5, r6);
    return 0;
}
```

> **Hint:**
> Write `x` above `y` and compare one column at a time. `0x0F` has 1s in the low four bits only.

### Bits 2: Hex, binary and masks `[basic]`
**Solution:** [q62.c](./q62.c)  
**Source:** [c-2-61](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-61)

1. Write `0xA3` and `0x7E` in binary and in decimal.
2. Write `1001 0110` in hex and in decimal.
3. Write a mask, in hex and as a shift expression, for: bit 6 only; bits 0 and 7; the low four bits.

### Bits 3: Trace the status byte `[basic]`
**Solution:** [q63.c](./q63.c)  
**Source:** [c-2-62](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-62)

Trace `status` in binary after each line and give the output.

```c
#include <stdio.h>

#define POWER_ON (1u << 0)
#define CHARGING (1u << 1)
#define LOW_BATT (1u << 2)
#define FAULT    (1u << 3)

int main(void)
{
    unsigned char status = 0x00;

    status |= FAULT;
    printf("0x%02X\n", status);
    status |= POWER_ON;
    printf("0x%02X\n", status);
    status ^= LOW_BATT;
    printf("0x%02X\n", status);
    status &= ~FAULT;
    printf("0x%02X\n", status);
    status ^= LOW_BATT;
    printf("0x%02X\n", status);
    return 0;
}
```

### Bits 4: Odd or even with & 1 `[basic]`
**Solution:** [q64.c](./q64.c)  
**Source:** [c-2-63](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-63)

Give the output, then explain why `n & 1u` and `n % 2` give the same answer for unsigned numbers.

```c
#include <stdio.h>

int main(void)
{
    unsigned int a = 7;
    unsigned int b = 10;
    unsigned int c = 255;

    printf("%u %u %u\n", a & 1u, b & 1u, c & 1u);
    printf("%u %u %u\n", a % 2, b % 2, c % 2);
    printf("%u %u %u\n", a >> 1, b >> 1, c >> 1);
    return 0;
}
```

### Bits 5: Reading fields of a register `[advanced]`
**Solution:** [q65.c](./q65.c)  
**Source:** [c-2-64](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-64)

A sensor's configuration register holds three fields in one byte: `mode` in bits 7 to 4, `gain` in bits 3 to 1, and `enable` in bit 0. The register reads `0xB6`. Find each field by hand, then write the program that extracts them.

> **Hint:**
> Shift the field down to bit 0, then AND with a mask that has as many 1s as the field has bits: 4 bits is `0x0F`, 3 bits is `0x07`.

### Bits 6: Colours for a small display `[advanced]`
**Solution:** [q66.c](./q66.c)  
**Source:** [c-2-65](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-65)

Many small colour TFT displays take a pixel as 16 bits in the RGB565 format: red in bits 15 to 11 (5 bits, 0 to 31), green in bits 10 to 5 (6 bits, 0 to 63), blue in bits 4 to 0 (5 bits, 0 to 31).

1. Write the expression that packs `r`, `g` and `b` into one value, and the value for r = 31, g = 63, b = 0.
2. Unpack `0x07E0` into r, g and b.

### Bits 7: Checking an AI assistant's line `[advanced]`
**Solution:** [q67.c](./q67.c)  
**Source:** [c-2-66](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-66)

A student asked an AI assistant how to clear the `FAULT` flag (bit 3). The answer was `status &= (1u << 3);`. Run both lines on `0x0D` and explain what went wrong.

```c
#include <stdio.h>

int main(void)
{
    unsigned char status = 0x0D;   /* 0000 1101 */
    unsigned char fixed = 0x0D;

    status &= (1u << 3);           /* the assistant's line */
    fixed &= ~(1u << 3);           /* clear bit 3 */

    printf("assistant: 0x%02X\n", status);
    printf("fixed:     0x%02X\n", fixed);
    return 0;
}
```

### Bits 8: Packing a CAN signal byte `[advanced]`
**Solution:** [q68.c](./q68.c)  
**Source:** [c-2-67](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-67)

A car's body controller sends one byte inside a CAN frame: `gear` in bits 0 to 2, `door` (1 = open) in bit 3, `lights` (1 = on) in bit 4.

1. Pack gear = 5, door = 1, lights = 1.
2. The byte `0x2A` arrives. What are gear, door and lights? Which bit is set that belongs to none of the fields?

### Bits 9: Counting the flags that are set `[challenge]`
**Solution:** [q69.c](./q69.c)  
**Source:** [c-2-68](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-68)

Without `if` or a loop, write one expression that counts how many of the four flags (bits 0 to 3) of `status` are 1. Test it with `0x0D`.

### Bits 10: Multiplying by 10 with shifts `[challenge]`
**Solution:** [q70.c](./q70.c)  
**Source:** [c-2-69](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-69)

Explain why `(x << 3) + (x << 1)` equals `x * 10` for an unsigned `x`, check it for x = 25, and say whether you should write it this way.

### Bits 11: A swap with XOR `[challenge]`
**Solution:** [q71.c](./q71.c)  
**Source:** [c-2-70](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-70)

This program swaps two values with XOR. Trace `a` and `b` in binary after each line, give the output, and explain why the course still swaps with `temp`.

```c
#include <stdio.h>

int main(void)
{
    unsigned int a = 4;            /* 0100 */
    unsigned int b = 7;            /* 0111 */

    a ^= b;
    printf("a=%u b=%u\n", a, b);
    b ^= a;
    printf("a=%u b=%u\n", a, b);
    a ^= b;
    printf("a=%u b=%u\n", a, b);
    return 0;
}
```
