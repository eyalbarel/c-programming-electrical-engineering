# Unit 05 — Advanced Decisions and Testing — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: החלטות מתקדמות ותכנון בדיקות](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice)

**Summary:** 59 questions | 59 solved | 0 missing

---

## Coding problems A: precision warm-up

### Problem 01: Signal polarity `[basic]`
**Solution:** [a.c](./a.c)  
**Source:** [c-u5-01](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-01)

Classify one integer x (-1,000,000 to 1,000,000). Zero is its own category. Every other value is classified by sign and by parity. Print exactly ZERO, POSITIVE EVEN, POSITIVE ODD, NEGATIVE EVEN or NEGATIVE ODD.

| Input | Expected output |
| --- | --- |
| 7 | POSITIVE ODD |
| -12 | NEGATIVE EVEN |
| 0 | ZERO |

Test also: zero, negative odd values, and the fact that in C the remainder of a negative odd number is not +1.

### Problem 02: Distance from an interval `[basic]`
**Solution:** [q02.c](./q02.c)  
**Source:** [c-u5-02](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-02)

Given an inclusive interval [low, high], print the smallest integer distance from x to that interval. The distance is 0 when x is inside. Input: three integers `x low high` (low ≤ high).

| Input | Expected output |
| --- | --- |
| 3 7 12 | 4 |
| 9 7 12 | 0 |
| 20 7 12 | 8 |

Test also: both sides of the interval, both end points, and a one-value interval.

### Problem 03: Closest to zero `[basic]`
**Solution:** [q03.c](./q03.c)  
**Source:** [c-u5-03](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-03)

Print whichever of a and b is closer to zero. If both are equally close, print the larger value. Use at least one `?:` in your solution.

| Input | Expected output |
| --- | --- |
| -8 5 | 5 |
| -6 6 | 6 |
| 4 4 | 4 |

Test also: opposite values, equal inputs, zero, and two negative inputs.

### Problem 04: Median of three `[basic]`
**Solution:** [q04.c](./q04.c)  
**Source:** [c-u5-04](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-04)

Print the median of three integers: the value that would be in the middle if they were sorted. Repeated values are allowed.

| Input | Expected output |
| --- | --- |
| 9 2 5 | 5 |
| 4 4 10 | 4 |
| 7 1 7 | 7 |

Test also: all six orders of three different values, duplicates, all equal.

### Problem 05: Second distinct maximum `[basic]`
**Solution:** [q05.c](./q05.c)  
**Source:** [c-u5-05](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-05)

Print the second-largest **distinct** value among three integers. If there is none, print NONE.

| Input | Expected output |
| --- | --- |
| 8 3 5 | 5 |
| 8 8 3 | 3 |
| 4 4 4 | NONE |

Test also: the maximum twice, the smaller value twice, negatives, all equal.

### Problem 06: Three-way temperature trend `[basic]`
**Solution:** [q06.c](./q06.c)  
**Source:** [c-u5-06](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-06)

Three readings in a row. Print RISING if each is strictly greater than the one before, FALLING if each is strictly smaller, FLAT if all three are equal, and MIXED otherwise.

| Input | Expected output |
| --- | --- |
| 2 5 9 | RISING |
| 7 7 7 | FLAT |
| 3 3 4 | MIXED |

Test also: a plateau at either step, and a change of direction.

### Problem 07: Three-digit mirror `[basic]`
**Solution:** [q07.c](./q07.c)  
**Source:** [c-u5-07](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-07)

A mirror number reads the same from both ends. Decide whether a three-digit number is one. Print YES, NO, or INVALID if n is not between 100 and 999.

| Input | Expected output |
| --- | --- |
| 737 | YES |
| 740 | NO |
| 99 | INVALID |

Test also: 100, 101, 999 and values outside the range.

### Problem 08: Exact change decision `[basic]`
**Solution:** [q08.c](./q08.c)  
**Source:** [c-u5-08](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-08)

A vending controller has only 5-unit and 2-unit coins: at most two 5s and at most five 2s. For a target from 0 to 20, print a pair `five_coins two_coins` that makes the target exactly, preferring more 5s. If no pair exists, print IMPOSSIBLE. A target outside 0-20 prints INVALID.

| Input | Expected output |
| --- | --- |
| 14 | 2 2 |
| 9 | 1 2 |
| 1 | IMPOSSIBLE |

Test also: 0, 1, odd targets, and targets that need fewer 5s than possible.

---

## Challenges A: trace before you touch the code

### Challenge 1: The safety state that gets overwritten `[advanced]`
**Solution:** [q09.c](./q09.c)  
**Source:** [c-u5-09](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-09)

```c
int state = 0;
int battery = 10;
int temperature = 20;

if (battery < 15)
    state = 3;
if (temperature >= 80)
    state = 3;
else if (temperature >= 60)
    state = 2;
else
    state = 1;

printf("%d\n", state);
```

a. State the exact output. b. Trace every assignment to `state` in the order it happens. c. Write the smallest change to the structure that stops a critical-battery state from being overwritten. d. Give one input pair that proves the repaired program keeps the intended priority.

### Challenge 2: Two indentations, one parser `[advanced]`
**Solution:** [q10.c](./q10.c)  
**Source:** [c-u5-10](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-10)

```c
if (enabled)
    if (temperature >= 80)
        printf("SHUTDOWN\n");
else
    printf("RUN\n");
```

a. For `enabled = 0` and `temperature = 20`, what prints? b. Add braces that keep the program's actual behaviour. c. Write a second braced version in which RUN belongs to the outer `if`. d. Explain why indentation alone cannot settle the question.

### Challenge 3: Fall-through map `[advanced]`
**Solution:** [q11.c](./q11.c)  
**Source:** [c-u5-11](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-11)

```c
switch (code) {
    case 1: printf("A");
    case 2: printf("B");
    case 3: printf("C"); break;
    case 4:
    case 5: printf("D"); break;
    default: printf("X");
}
```

a. Complete the table for codes 1, 2, 3, 4, 5 and 9: exact output, the first label executed, and why the switch is left. b. Which fall-through is clearly intentional? c. Insert the minimum number of `break` statements so that codes 1, 2 and 3 print only their own letter, while codes 4 and 5 still share D.

### Challenge 4: The branch that must not run `[advanced]`
**Solution:** [q12.c](./q12.c)  
**Source:** [c-u5-12](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-12)

```c
int divisor = 0;
int sensor_ok = 0;
int value = sensor_ok ? (100 / divisor) : -1;

printf("%d\n", value);
```

a. Predict the output. b. Explain why no division by zero happens in this run. c. Change only one initializer so that the program has undefined behaviour. Which operation causes it? d. Rewrite the assignment with `if ... else` with exactly the same behaviour.

### Challenge 5: Choose a structure and defend it `[advanced]`
**Solution:** [q13.c](./q13.c)  
**Source:** [c-u5-13](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-13)

| Specification | Your choice | Why |
| --- | --- | --- |
| a char command is R, S or X |  |  |
| temperature is below 60, 60-79, or 80 and above |  |  |
| choose the larger of two ints |  |  |
| check the battery only when a device is enabled |  |  |
| the mode selects a limit, then the temperature selects a state |  |  |

a. Complete the table with `switch`, `if / else if`, nested `if`, `?:`, or a combination you can justify. b. For one row, name a second structure that would also work but would show the specification less clearly.

---

## Challenges B: prove or repair the decision

### Challenge 6: A legal branch that can never run `[advanced]`
**Solution:** [q14.c](./q14.c)  
**Source:** [c-u5-14](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-14)

```c
if (temperature >= 60)
    printf("WARN\n");
else if (temperature >= 80)
    printf("SHUTDOWN\n");
else
    printf("RUN\n");
```

a. Which branch can never run? Prove it with logic, not with one test. b. Give one input that shows the safety defect. c. Repair the branch order. d. List the three boundary tests around 60 and the three around 80, with the expected outputs.

### Challenge 7: A minimal test set is not a random test set `[advanced]`
**Solution:** [q15.c](./q15.c)  
**Source:** [c-u5-15](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-15)

A controller implements: below 0 INVALID; 0-39 LOW; 40-69 NORMAL; 70-89 HIGH; 90-100 CRITICAL; above 100 INVALID.

a. Choose eight values that give strong evidence about every internal boundary and both invalid regions. (You cannot test every below / at / above value with eight.) b. Explain what fault each chosen value could reveal. c. Name one plausible wrong program that your set would miss, and add a ninth test for it.

### Challenge 8: Audit a decision table `[advanced]`
**Solution:** [q16.c](./q16.c)  
**Source:** [c-u5-16](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-16)

| Row | Battery | Temperature | Result |
| --- | --- | --- | --- |
| 1 | below 15 | any | SHUTDOWN |
| 2 | 15 or more | above 80 | SHUTDOWN |
| 3 | 15 or more | 60-80 | WARN |
| 4 | 15 or more | below 60 | RUN |

a. The requirement says "80 °C or higher is SHUTDOWN". Find the defect. b. Is the table overlapping, incomplete, or both? Justify precisely. c. Repair only the cells that must change. d. Give two tests that tell the original table and the repaired table apart.

### Challenge 9: Diagnose from a black-box log `[advanced]`
**Solution:** [q17.c](./q17.c)  
**Source:** [c-u5-17](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-17)

The hidden program should map N to limit 80, T to 70 and S to 60. At or above the limit it prints SHUTDOWN, within 10 °C below it prints WARN, otherwise RUN. An invalid mode prints INVALID.

| Test | Input | Expected | Observed |
| --- | --- | --- | --- |
| B1 | N, 79 | WARN | WARN |
| B2 | N, 80 | SHUTDOWN | WARN |
| B3 | N, 81 | SHUTDOWN | SHUTDOWN |
| B4 | T, 69 | WARN | WARN |
| B5 | X, 20 | INVALID | RUN |

a. State one likely defect that explains B2 and B3 together. b. State one independent likely defect that explains B5. c. Choose one confirming test for each guess, with its expected result. d. Explain why the log does not prove the exact source code.

---

## Coding problems B: boundaries and state

### Problem 09: Triangle by sides `[advanced]`
**Solution:** [q18.c](./q18.c)  
**Source:** [c-u5-18](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-18)

Classify three side lengths. A valid triangle has positive sides, and the sum of any two sides is greater than the third. Print INVALID, EQUILATERAL, ISOSCELES or SCALENE.

| Input | Expected output |
| --- | --- |
| 5 5 5 | EQUILATERAL |
| 2 3 5 | INVALID |
| 5 7 5 | ISOSCELES |

Test also: zero or negative sides, a flat triangle (2 3 5), and the longest side in each position.

### Problem 10: Inclusive interval relationship `[advanced]`
**Solution:** [q19.c](./q19.c)  
**Source:** [c-u5-19](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-19)

Compare the inclusive intervals [a, b] and [c, d] (a ≤ b, c ≤ d). Print IDENTICAL if both end points match, TOUCH if they share exactly one value, OVERLAP if they share more than one value, and DISJOINT otherwise.

| Input | Expected output |
| --- | --- |
| 1 5 1 5 | IDENTICAL |
| 1 5 5 9 | TOUCH |
| 1 8 3 4 | OVERLAP |

Test also: the intervals in reverse order, one inside the other, one-value intervals, and a shared left end point.

### Problem 11: Gregorian date validator `[advanced]`
**Solution:** [q20.c](./q20.c)  
**Source:** [c-u5-20](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-20)

Decide whether `day month year` is a valid date (year 1900-2100). A leap year is divisible by 400, or divisible by 4 but not by 100. Print VALID or INVALID.

| Input | Expected output |
| --- | --- |
| 29 2 2000 | VALID |
| 29 2 1900 | INVALID |
| 31 4 2026 | INVALID |

Test also: century years, month 0 and 13, day 0, the 30-day months, and the end of February.

### Problem 12: Next minute `[advanced]`
**Solution:** [q21.c](./q21.c)  
**Source:** [c-u5-21](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-21)

Given a 24-hour time `hour minute`, print the time one minute later as HH:MM, or INVALID (valid: hour 0-23, minute 0-59).

| Input | Expected output |
| --- | --- |
| 14 08 | 14:09 |
| 23 59 | 00:00 |
| 7 60 | INVALID |

Test also: minute 58 and 59, hour 22 and 23, midnight, negative values.

### Problem 13: Weekday shift `[advanced]`
**Solution:** [q22.c](./q22.c)  
**Source:** [c-u5-22](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-22)

Day codes are 1 = MON to 7 = SUN. Move `delta` days (-6 to 6) from the given day and print the three-letter name, or INVALID.

| Input | Expected output |
| --- | --- |
| 1 -1 | SUN |
| 7 1 | MON |
| 3 4 | SUN |

Test also: both directions of wrap-around, delta 0, and an invalid day or delta.

### Problem 14: Hex digit decoder `[advanced]`
**Solution:** [q23.c](./q23.c)  
**Source:** [c-u5-23](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-23)

Convert one hexadecimal digit (0-9, A-F or a-f) to its value, or print INVALID.

| Input | Expected output |
| --- | --- |
| 9 | 9 |
| B | 11 |
| f | 15 |
| G | INVALID |

Test also: 0, 9, A, F, a, f, and the letters just after F and f.

### Problem 15: Rock paper scissors `[advanced]`
**Solution:** [q24.c](./q24.c)  
**Source:** [c-u5-24](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-24)

Two players enter R, P or S. Rock beats scissors, scissors beats paper, paper beats rock. Print PLAYER1, PLAYER2, DRAW or INVALID.

| Input | Expected output |
| --- | --- |
| R S | PLAYER1 |
| R P | PLAYER2 |
| S S | DRAW |

Test also: all nine valid pairs, and an invalid move from either player.

### Problem 16: Safe integer calculator `[advanced]`
**Solution:** [q25.c](./q25.c)  
**Source:** [c-u5-25](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-25)

Read `a op b` and evaluate it for +, -, *, / and % with C's integer rules. Division or remainder by zero prints ERROR; an unknown operator prints INVALID.

| Input | Expected output |
| --- | --- |
| 17 / 5 | 3 |
| 9 % 0 | ERROR |
| 4 ^ 2 | INVALID |

Test also: negative division, zero with every operator, every operator once.

---

## Challenges C: implement under constraints

### Challenge 10: Command decoder with grouped cases `[challenge]`
**Solution:** [q26.c](./q26.c)  
**Source:** [c-u5-26](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-26)

Write a complete C17 program that reads one character command. Upper and lower case must both work: R or r prints RESET, S or s prints STATUS, H or h prints HELP, every other character prints INVALID. Use one switch, and group the cases without repeating any output statement.

| Input | Expected output |
| --- | --- |
| R | RESET |
| s | STATUS |
| h | HELP |
| ? | INVALID |

a. Submit the program. b. Mark every intentional fall-through with a short comment. c. Explain why `scanf(" %c", &command)` has a space before `%c`.

### Challenge 11: Rewrite without changing behaviour `[challenge]`
**Solution:** [q27.c](./q27.c)  
**Source:** [c-u5-27](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-27)

```c
int output;
if (a > b)
    output = a;
else
    output = b;

if (output % 2 == 0)
    printf("EVEN %d\n", output);
else
    printf("ODD %d\n", output);
```

a. Rewrite only the assignment to `output` with `?:`. b. Write a complete program that reads `a` and `b` and prints the same result. c. Test ties, negative numbers, and one case where the larger number is odd. d. When `a` equals `b`, does the original choose `a` or `b`? Show that your rewrite keeps this detail.

### Challenge 12: Thermal chamber controller `[challenge]`
**Solution:** [q28.c](./q28.c)  
**Source:** [c-u5-28](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-28)

Write a complete C17 program. The inputs are the mode (N, T or S), an integer temperature and an integer battery percentage.

| Rule | Requirement |
| --- | --- |
| Validity | mode N, T or S; temperature -40 to 120; battery 0 to 100 (inclusive) |
| Limits | N: 80 °C, T: 70 °C, S: 60 °C |
| Priority | invalid input → INVALID; battery below 15 → SHUTDOWN |
| Heat | temperature >= limit → SHUTDOWN; temperature >= limit - 10 → WARN; otherwise RUN |

a. Use `switch` to choose the limit and conditions for validation and ranges. b. Print exactly one result word. c. Run the eight acceptance tests from lesson 3 plus at least four boundary tests of your own. d. Attach a test table with expected and observed output.

### Challenge 13: Fan supervisor with priority and a hysteresis note `[challenge]`
**Solution:** [q29.c](./q29.c)  
**Source:** [c-u5-29](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-29)

A fan controller reads `mode` (0 OFF, 1 AUTO, 2 MANUAL), an integer temperature and `manual_level` (0-3). The temperature must be -20 to 100.

| Priority | Result |
| --- | --- |
| invalid input | INVALID |
| mode 0 | FAN 0 |
| mode 2 | FAN manual_level |
| mode 1 and temperature below 40 | FAN 0 |
| mode 1 and temperature 40-59 | FAN 1 |
| mode 1 and temperature 60-79 | FAN 2 |
| mode 1 and temperature 80-100 | FAN 3 |

a. Write the complete program. b. Decide whether `manual_level` must be valid when the mode is OFF or AUTO. State and justify your choice before coding. c. Write tests that show your choice. d. In two sentences: why may a real thermostat need hysteresis? (No need to implement it.)

### Challenge 14: Certification challenge: repair and defend `[challenge]`
**Solution:** [q30.c](./q30.c)  
**Source:** [c-u5-30](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-30)

```c
#include <stdio.h>

int main(void) {
    char mode; int temperature; int battery; int limit;
    scanf("%c%d%d", &mode, &temperature, &battery);
    switch (mode) {
    case 'N': limit = 80;
    case 'T': limit = 70; break;
    case 'S': limit = 60; break;
    }
    if (battery < 0 || battery > 100 && temperature < -40 || temperature > 120)
        printf("INVALID\n");
    else if (temperature > limit) printf("SHUTDOWN\n");
    else if (temperature > limit - 10) printf("WARN\n");
    else if (battery < 15) printf("SHUTDOWN\n");
    else printf("RUN\n");
    return 0; }
```

a. Find at least six independent defects or risks: control flow, boundaries, validation and input handling. b. For each defect, give a test that can expose it. c. Write a repaired complete program. d. Explain the priority of your repaired decisions in plain English. e. State one reasonable ambiguity in the requirement that must be confirmed with the customer.

---

## Coding problems C: competing rules

### Problem 17: Compare two fractions `[challenge]`
**Solution:** [q31.c](./q31.c)  
**Source:** [c-u5-31](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-31)

Compare a/b and c/d exactly, without converting to `double`. Denominators are positive. Print FIRST, SECOND or EQUAL.

| Input | Expected output |
| --- | --- |
| 1 3 2 5 | SECOND |
| -1 2 -3 4 | FIRST |
| 2 6 1 3 | EQUAL |

Test also: negative numerators, equal fractions written differently, values near zero.

### Problem 18: Dominant magnitude `[challenge]`
**Solution:** [q32.c](./q32.c)  
**Source:** [c-u5-32](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-32)

For three integers, print the largest absolute value and how many inputs have it. Use `?:` for each absolute value.

| Input | Expected output |
| --- | --- |
| -9 4 9 | 9 2 |
| -3 -7 2 | 7 1 |
| 0 0 0 | 0 3 |

Test also: equal magnitudes with opposite signs, all equal, all zero.

### Problem 19: RGB dominant channel `[challenge]`
**Solution:** [q33.c](./q33.c)  
**Source:** [c-u5-33](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-33)

Classify an RGB sample (each 0-255). All equal: GRAY. Exactly two channels share the maximum: RG, RB or GB. Otherwise the single largest channel: R, G or B. Out-of-range values: INVALID.

| Input | Expected output |
| --- | --- |
| 80 80 80 | GRAY |
| 200 200 10 | RG |
| 10 90 40 | G |

Test also: each pair tie, all equal, each single maximum, invalid channels.

### Problem 20: Policy-adjusted grade `[challenge]`
**Solution:** [q34.c](./q34.c)  
**Source:** [c-u5-34](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-34)

Input: `score late_days integrity_ok` (score 0-100, late days 0-5, integrity 0 or 1). Invalid data prints INVALID. A failed integrity check prints DISQUALIFIED. Otherwise subtract 5 points per late day (not below 0) and print the adjusted score and its grade: A 90+, B 80+, C 70+, D 60+, otherwise F.

| Input | Expected output |
| --- | --- |
| 94 1 1 | 89 B |
| 80 0 0 | DISQUALIFIED |
| 12 5 1 | 0 F |

Test also: every grade boundary after the penalty, the floor at zero, the override order, invalid flags.

### Problem 21: Parking bill `[challenge]`
**Solution:** [q35.c](./q35.c)  
**Source:** [c-u5-35](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-35)

Parking is free for 0-15 minutes. 16-75 minutes cost 500 cents. Each started hour after that costs 300 cents more. The daily maximum is 2000 cents. Minutes outside 0-1440 print INVALID.

| Input | Expected output |
| --- | --- |
| 15 | 0 |
| 76 | 800 |
| 136 | 1100 |
| 1440 | 2000 |

Test also: 15/16, 75/76, an exact extra hour and a started one, the point where the cap begins.

### Problem 22: Progressive energy charge `[challenge]`
**Solution:** [q36.c](./q36.c)  
**Source:** [c-u5-36](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-36)

Energy is charged in tiers: the first 100 kWh at 50 cents each, the next 200 kWh at 75 cents, everything above that at 120 cents. Plan G gets 10% off the total; plan R does not. Fractions of a cent are dropped. Input `kwh plan` (kwh 0-1000, plan R or G), otherwise INVALID.

| Input | Expected output |
| --- | --- |
| 100 R | 5000 |
| 101 R | 5075 |
| 350 G | 23400 |

Test also: tier boundaries 100/101 and 300/301, zero use, both plans, an invalid plan.

### Problem 23: Elevator request filter `[challenge]`
**Solution:** [q37.c](./q37.c)  
**Source:** [c-u5-37](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-37)

An elevator serves floors -2 to 12 but has **no floor 0**. In service mode S it may go to any valid floor; in public mode P the basement floors (below 0) are blocked. Input `mode current target`. Print INVALID, BLOCKED, STAY, UP or DOWN.

| Input | Expected output |
| --- | --- |
| P 3 -1 | BLOCKED |
| S 3 -1 | DOWN |
| P 5 5 | STAY |

Test also: floor 0, both basement floors, the same floor, and moving across the missing floor.

### Problem 24: Access badge decision `[challenge]`
**Solution:** [q38.c](./q38.c)  
**Source:** [c-u5-38](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-38)

A door controller reads `badge_level` (0-3), `required_level` (1-3), `pin_ok`, `schedule_open` and `emergency` (each 0 or 1). Invalid data: INVALID. Emergency: EMERGENCY_ACCESS. Otherwise a wrong PIN: DENIED. A closed schedule lets in only level 3. An open schedule grants access when the badge level is at least the required level; otherwise DENIED.

| Input | Expected output |
| --- | --- |
| 2 2 1 1 0 | GRANTED |
| 3 2 1 0 0 | GRANTED |
| 3 2 0 0 1 | EMERGENCY_ACCESS |

Test also: emergency with a wrong PIN, a closed schedule at levels 2 and 3, badge 0, a badge exactly at the required level.

---

## Coding problems D: engineering judge

### Problem 25: Loan risk gate `[challenge]`
**Solution:** [q39.c](./q39.c)  
**Source:** [c-u5-39](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-39)

Input `age income debt late_payments` (age 18-70, income and debt 0-1,000,000, late payments 0-10), otherwise INVALID. Under 21 or 3+ late payments: DECLINED. PRIME needs income ≥ 12000, debt ≤ 30% of income and no late payments. STANDARD needs income ≥ 7000, debt ≤ 45% of income and at most one late payment. Every other valid case: REVIEW.

| Input | Expected output |
| --- | --- |
| 30 15000 4000 0 | PRIME |
| 24 8000 3600 1 | STANDARD |
| 40 20000 2000 3 | DECLINED |

Test also: exactly 30% and 45%, a PRIME case that also meets STANDARD, zero income, the decline priority.

### Problem 26: Resistor tolerance test `[challenge]`
**Solution:** [q40.c](./q40.c)  
**Source:** [c-u5-40](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-40)

A resistor passes when the measured value is within `tolerance` percent of the nominal value, inclusive. Compare with integers: `|measured - nominal| * 100 <= nominal * tolerance`. Input `nominal measured tolerance` (nominal 1-100000, measured 0-200000, tolerance 1-20), otherwise INVALID. Print PASS, LOW or HIGH.

| Input | Expected output |
| --- | --- |
| 1000 950 5 | PASS |
| 1000 949 5 | LOW |
| 1000 1051 5 | HIGH |

Test also: both exact tolerance limits and one unit outside each.

### Problem 27: ADC window decoder `[challenge]`
**Solution:** [q41.c](./q41.c)  
**Source:** [c-u5-41](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-41)

A 10-bit ADC reading: 0-99 FAULT_LOW, 100-399 LOW, 400-699 NORMAL, 700-899 HIGH, 900-1023 FAULT_HIGH. Values outside 0-1023: INVALID.

| Input | Expected output |
| --- | --- |
| 99 | FAULT_LOW |
| 400 | NORMAL |
| 1024 | INVALID |

Test also: every value just below, at and above the four internal boundaries.

### Problem 28: Parcel dispatch `[challenge]`
**Solution:** [q42.c](./q42.c)  
**Source:** [c-u5-42](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-42)

Zones 1, 2 and 3 cost 400, 700 and 1000 cents. Every started kilogram above 2000 g costs 100 cents more. A fragile parcel costs 250 cents more. A fragile zone-3 parcel above 5000 g is rejected. Input `zone weight_grams fragile express` (zone 1-3, weight 1-20000, fragile 0/1, express is reserved and must be 0), otherwise INVALID. Print the fee in cents, REJECT or INVALID.

| Input | Expected output |
| --- | --- |
| 1 2000 0 0 | 400 |
| 2 2001 1 0 | 1050 |
| 3 5001 1 0 | REJECT |

Test also: exactly 2000 g, the started-kilogram boundaries, the rejection priority, every invalid field.

### Problem 29: Battery charge controller `[challenge]`
**Solution:** [q43.c](./q43.c)  
**Source:** [c-u5-43](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-43)

A charger reads `temperature voltage_mv percent connected` (temperature -50 to 100 °C, voltage 0-20000 mV, percent 0-100, connected 0 or 1). Follow this exact priority:

1. invalid data: INVALID
2. not connected: IDLE
3. unsafe temperature, below 0 °C or above 45 °C: BLOCKED_TEMP
4. weak supply, below 4500 mV: BLOCKED_SUPPLY
5. full battery, 95% or more: FULL
6. below 20%: FAST
7. otherwise: NORMAL

| Input | Expected output |
| --- | --- |
| 25 5000 10 1 | FAST |
| 50 5000 10 1 | BLOCKED_TEMP |
| 25 3000 100 0 | IDLE |

Test also: inputs that match several rules at once, especially a disconnected charger with unsafe values that are still valid.

### Problem 30: Dual-sensor arbitration `[challenge]`
**Solution:** [q44.c](./q44.c)  
**Source:** [c-u5-44](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-44)

Two temperature sensors, each with a health flag: `healthy1 value1 healthy2 value2` (flags 0/1, values -100 to 200 even for an unhealthy sensor), otherwise INVALID. Neither healthy: SENSOR_FAULT. Exactly one healthy: DEGRADED and that reading. Both healthy but more than 5 apart: DISAGREE. Otherwise OK and their average with one decimal.

| Input | Expected output |
| --- | --- |
| 1 20 1 24 | OK 22.0 |
| 1 20 1 26 | DISAGREE |
| 0 90 1 18 | DEGRADED 18 |

Test also: a difference of exactly 5, the readings in reverse order, both unhealthy, invalid data on an unhealthy sensor.

### Problem 31: Traffic light transition `[challenge]`
**Solution:** [q45.c](./q45.c)  
**Source:** [c-u5-45](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-45)

The current state is R, G or Y. Event T advances R → G, G → Y, Y → R. Event E (emergency) forces R from any state. Print the next state, or INVALID.

| Input | Expected output |
| --- | --- |
| R T | G |
| G T | Y |
| G E | R |
| B T | INVALID |

Test also: every normal transition, the emergency from every state, an invalid state or event.

### Problem 32: Robot motion permit `[challenge]`
**Solution:** [q46.c](./q46.c)  
**Source:** [c-u5-46](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-46)

A robot receives `mode calibrated obstacle_cm tilt_deg load_kg speed` (mode A automatic or M manual; calibrated 0/1; obstacle 0-500; tilt -90 to 90; load 0-50; speed 0-100). Priority: invalid data INVALID; not calibrated CALIBRATE; obstacle closer than 20 cm STOP; tilt beyond 15° either way UNSAFE_TILT; over the mode limits LIMIT (automatic: load ≤ 20 and speed ≤ 60; manual: load ≤ 35 and speed ≤ 80); otherwise MOVE.

| Input | Expected output |
| --- | --- |
| A 1 100 5 10 50 | MOVE |
| M 1 10 40 40 90 | STOP |
| A 0 5 30 50 100 | CALIBRATE |

Test also: inputs that match several rules, the exact boundaries 20 / 15 / 60 / 80 / 20 / 35, both modes.

---

## More questions: from the lessons

### Which branch prints `[basic]`
**Solution:** [q47.c](./q47.c)  
**Source:** [c-u5-47](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-47)

```c
int x = 10;
int y = 20;

if (x < 12 && y == 20)
    printf("A\n");
else if (x < 2)
    printf("B\n");
else
    printf("C\n");
```

a. What prints? b. Is the condition `x < 2` evaluated in this run? c. Give one pair of values for `x` and `y` that prints B.

> **Hint:**
> In an else-if chain, C stops at the first condition that is true.

### A check that protects a division `[basic]`
**Solution:** [q48.c](./q48.c)  
**Source:** [c-u5-48](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-48)

```c
int a = 0, b = 5;

if (a != 0 && b / a > 1)
    printf("ratio above 1\n");
else
    printf("skipped\n");
```

What prints? Why does the program not divide by zero?

### Repair a grade chain `[basic]`
**Solution:** [q49.c](./q49.c)  
**Source:** [c-u5-49](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-49)

This chain should print A for 90 and above, D for 60 to 89, and F below 60:

```c
if (grade >= 60)
    printf("D\n");
else if (grade >= 90)
    printf("A\n");
else
    printf("F\n");
```

a. Which grade gets the wrong letter, and why? b. Repair the chain. c. Write the boundary tests for 60 and 90 with the expected output.

### Fall-through: add one break `[basic]`
**Solution:** [q50.c](./q50.c)  
**Source:** [c-u5-50](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-50)

```c
switch (code) {
    case 1: printf("A");
    case 2: printf("B");
    case 3: printf("C"); break;
    default: printf("D");
}
```

Today code 1 prints `ABC` and code 2 prints `BC`. Add one `break` so that code 1 prints only `A` and code 2 still prints `BC`.

### Rewrite with ?: `[basic]`
**Solution:** [q51.c](./q51.c)  
**Source:** [c-u5-51](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-51)

Rewrite as one line with the conditional operator, then write the two boundary tests that prove the line is right:

```c
if (temperature >= 80)
    lamp = 'R';
else
    lamp = 'G';
```

### Precedence of ?: `[advanced]`
**Solution:** [q52.c](./q52.c)  
**Source:** [c-u5-52](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-52)

```c
int a = 5;
int b = 8;
int result;

result = a > b ? a : b + 10;
printf("%d\n", result);
```

What prints? Rewrite the assignment with parentheses that show how C groups it.

### ?: and switch together `[advanced]`
**Solution:** [q53.c](./q53.c)  
**Source:** [c-u5-53](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-53)

Answer without compiling:

```c
int x = 2;
int y = 5;
int z = (x > y) ? x : y;

switch (z) {
    case 5: printf("A");
    case 6: printf("B"); break;
    default: printf("C");
}
```

a. What is `z`? b. What prints? c. Change the code so it prints only A.

### Complete the controller's decision table `[advanced]`
**Solution:** [q54.c](./q54.c)  
**Source:** [c-u5-54](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-54)

The chamber controller of challenge 12: the limit is 80 °C for mode N, 70 °C for T and 60 °C for S. Battery below 15 gives SHUTDOWN. At or above the limit: SHUTDOWN; within 10 °C below it: WARN; otherwise RUN. An unknown mode gives INVALID.

| mode | temperature | battery | limit | state |
| --- | --- | --- | --- | --- |
| S | 49 | 70 | ? | ? |
| S | 50 | 70 | ? | ? |
| S | 60 | 70 | ? | ? |
| T | 65 | 14 | ? | ? |
| X | 20 | 70 | ? | ? |

Fill in the limit and the state. Then write one sentence for each change of state.

### Find the fault from a test log `[advanced]`
**Solution:** [q55.c](./q55.c)  
**Source:** [c-u5-55](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-55)

A team's controller passes acceptance tests A1 to A7 and fails only A8:

| id | input | expected | observed |
| --- | --- | --- | --- |
| A8 | N -40 0 | SHUTDOWN | INVALID |

Name the most likely fault, the line you would look at first, and one more test that confirms it.

### Add a sensor fault input `[challenge]`
**Solution:** [q56.c](./q56.c)  
**Source:** [c-u5-56](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-56)

Extend the controller of challenge 12 with a fourth input, `sensor_ok`: 1 when the temperature reading can be trusted, 0 when the sensor reports a fault. Any value other than 1 gives INVALID, whatever the other inputs are. Input format: `mode temperature battery sensor_ok`.

a. Where does the new check go in the order of decisions? b. Write the complete program. c. Give the test that proves the order is right.

---

## More questions: new

### Gear selector `[advanced]`
**Solution:** [q57.c](./q57.c)  
**Source:** [c-u5-57](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-57)

In a car with an electronic gear selector, the lever only sends a request. The transmission control unit decides whether to accept it. Write the decision for one request.

Input: a letter (P, R, N or D, upper or lower case) and the speed in km/h (0 to 250).

- Speed out of range, or any other letter: INVALID.
- P or R while the speed is above 5: REJECTED.
- Otherwise print PARK, REVERSE, NEUTRAL or DRIVE.

Use one `switch` with grouped cases.

| Input | Expected output |
| --- | --- |
| D 0 | DRIVE |
| P 6 | REJECTED |
| r 3 | REVERSE |
| X 10 | INVALID |

### Motor driver fault priority `[challenge]`
**Solution:** [q58.c](./q58.c)  
**Source:** [c-u5-58](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-58)

A motor driver board reports three values every cycle: the emergency-stop input (0 or 1), the motor current in mA (0 to 5000) and the driver temperature in °C (-40 to 150). Print one word, by this priority:

1. Any value out of range: INVALID.
2. Emergency stop pressed (1): STOP.
3. Current above 3000 mA: OVERCURRENT.
4. Temperature 110 °C or more: OVERHEAT.
5. Temperature 95 °C or more: DERATE (run at reduced power).
6. Otherwise: RUN.

a. Write the program with one else-if chain. b. Write a test table with every value just below, at and above the current and temperature boundaries. c. Explain why the test `1 4500 130` matters.

### Which kind of error `[basic]`
**Solution:** [q59.c](./q59.c)  
**Source:** [c-u5-59](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-59)

For each case write compile error, link error, run-time error or logic error.

1. The build stops with `expected ';' before 'printf'`.
2. The program prints that 80 °C is safe, and the specification says that 80 °C is a fault.
3. The build stops with `undefined reference to 'average'`.
4. The program works for the input `10 2` and stops without a result for the input `10 0`.
5. The build stops with `'count' undeclared`.

---

## Unmatched Local `.c` Files in This Folder

- [2.c](./2.c) — Empty placeholder file (0 bytes).
- [a1.c](./a1.c) — Empty placeholder file (0 bytes).
