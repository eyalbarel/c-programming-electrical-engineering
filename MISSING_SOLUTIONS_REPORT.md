# Missing Solutions Report

Automated gap report comparing all course questions extracted from [https://teach.tom-cohen.com/courses/c-programming](https://teach.tom-cohen.com/courses/c-programming) against the local `.c` files in this workspace.

- **Total Course Questions Extracted:** 698
- **Solved (Matched to Local `.c` Files):** 385 (49 previously matched + 336 newly added in Units 01–08)
- **Missing Solutions:** 313
- **Unmatched Local `.c` Files:** 9 (3 non-empty standalone/class files + 6 empty 0-byte placeholder files)
- **Inaccessible / Paywalled Pages:** 0 (all 40 course pages fetched cleanly)

---

## Overall Summary by Chapter

| Chapter | Total Questions | Solved | Missing | Unmatched Local `.c` Files |
| --- | ---: | ---: | ---: | ---: |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | 33 | 33 | 0 | 0 |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | 71 | 71 | 0 | 0 |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | 23 | 23 | 0 | 1 |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | 47 | 47 | 0 | 0 |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | 59 | 59 | 0 | 2 |
| [06_Loops](06_Loops/QUESTIONS.md) | 53 | 53 | 0 | 1 |
| [07_Functions](07_Functions/QUESTIONS.md) | 39 | 39 | 0 | 1 |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | 58 | 58 | 0 | 1 |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | 78 | 0 | 78 | 1 |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | 91 | 2 | 89 | 0 |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | 19 | 0 | 19 | 1 |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | 23 | 0 | 23 | 0 |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | 21 | 0 | 21 | 0 |
| [14_Files](14_Files/QUESTIONS.md) | 20 | 0 | 20 | 0 |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | 27 | 0 | 27 | 0 |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | 18 | 0 | 18 | 0 |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | 18 | 0 | 18 | 0 |
| [18_About_the_Course](18_About_the_Course/QUESTIONS.md) | 0 | 0 | 0 | 0 |
| [Simulation_02](Simulation_02/QUESTIONS.md) | 0 | 0 | 0 | 1 |
| **Total** | **698** | **385** | **313** | **9** |

---

## Cross-Folder Solution Matches (No `.c` Files Moved)

Some `.c` files imported from USB lesson folders solve questions belonging to a different numbered unit on the course website. Per workspace safety rules, no `.c` files were moved or renamed; their solutions are linked directly across folders in the corresponding unit's `QUESTIONS.md`:

- **Unit 04 (`04_Conditions_and_Decisions`)** — 7 solutions currently stored in `03_Input_and_Output/` (`b7.c` → Q7, `c15.c` → Q15, `d18.c` → Q18, `temprature.c` → Q19, `e24.c` → Q24, `e25.c` → Q25, `e26.c` → Q26).
- **Unit 10 (`10_Sorting_and_Efficiency`)** — 2 solutions currently stored in `09_2D_Arrays/` (`13.c` → Q13 Selection sort ascending, `14.c` → Q20 Merge two sorted arrays with insertion sort).

**Known bugs in the 7 untouched Unit 04 cross-folder files in `03_Input_and_Output/` (report only; not modified):**
- `b7.c` (`#8 c-4-07`): MSVC-only `scanf_s`, hard tabs, extra prompt, lowercase `"multiple of 5"` without `\n` (spec: `Multiple of 5`).
- `c15.c` (`#16 c-4-15`): leading `\n` and no trailing `\n`, `"freezing"` / `"not freezing"` instead of `Freezing or below` / `Above freezing`, hard tabs.
- `d18.c` (`#20 c-4-18`): `"First bigger"` / `"Second bigger"` (no `\n`) instead of `First is larger` / `Second is larger`, hard tabs, trailing whitespace.
- `temprature.c` (`#21 c-4-19`): filename typo; global `unsigned int t` (spec requires `double`, breaking negative/fractional temperatures); `-Wformat` mismatch `scanf_s("%d", &t)` with `unsigned int *`; MSVC-only `scanf_s`; lowercase output; hard tabs.
- `e24.c` (`#29 c-4-24`): missing `else` branch (prints `"leap!"` with no `\n`, nothing otherwise; spec requires `Leap year` / `Not a leap year`), hard tabs.
- `e25.c` (`#30 c-4-25`): compares `char memb` to string literals `"Y"`/`"y"` (pointer vs. integer comparison; must be `'Y'`/`'y'`), omits `return 0;`, `"discount"`/`"regular"` (no `\n`; spec: `Discount`/`Regular price`), hard tabs.
- `e26.c` (`#31 c-4-26`): compile error (missing `;` after `printf("large")`), swapped division `(divisor / num) > 5` instead of `(num / divisor) > 5` (div-by-zero when `num == 0`), missing `else` (`Condition not satisfied`), no `\n`, omits `return 0;`.

---

## Inaccessible or Skipped Pages

None — all 40 practice, lab-workshop, and course-info pages linked from [https://teach.tom-cohen.com/courses/c-programming](https://teach.tom-cohen.com/courses/c-programming) were publicly accessible and parsed without errors.

---

## Unmatched Local `.c` Files

| Folder | File | Notes |
| --- | --- | --- |
| `03_Input_and_Output` | [a1.c](03_Input_and_Output/a1.c) | Non-empty interactive character comparator (`>`, `<`, `=`); extra class exercise inspired by Unit 4 Part A comparisons (does not match a numbered coding question on the site). |
| `05_Advanced_Decisions_and_Testing` | [2.c](05_Advanced_Decisions_and_Testing/2.c) | Empty placeholder file (0 bytes). |
| `05_Advanced_Decisions_and_Testing` | [a1.c](05_Advanced_Decisions_and_Testing/a1.c) | Empty placeholder file (0 bytes). |
| `06_Loops` | [22.c](06_Loops/22.c) | Non-empty battery/charger mode decision controller (`voltage`, `temprature`, `mode` 0/1/2); does not match Unit 6 Q22 (`Sentinel count and sum`) or Unit 5 Problem 29 (different thresholds/spec). |
| `07_Functions` | [1.c](07_Functions/1.c) | Empty placeholder file (0 bytes). |
| `08_Arrays_and_Strings` | [200.c](08_Arrays_and_Strings/200.c) | Empty placeholder file (0 bytes). |
| `09_2D_Arrays` | [15.c](09_2D_Arrays/15.c) | Empty placeholder file (0 bytes). |
| `11_String_and_Char_Libraries` | [1.c](11_String_and_Char_Libraries/1.c) | Empty placeholder file (0 bytes). |
| `Simulation_02` | [simulation.c](Simulation_02/simulation.c) | Non-empty standalone ADC simulation (10 samples `0..1023`, `average`, `first_max`, `critical_samples >= 800`); not listed as a numbered question on the course site. |

*(Workspace root test file [`main.c`](main.c) is excluded from unit matching.)*

---

## Verification Note (Units 01–08)

All 336 newly added `qNN.c` files across Units 01–08 passed static ISO C17 verification with 0 errors and 0 real warnings (checked encoding, headers, `int main(void)` + `return 0;`, `printf`/`scanf` specifier and argument matching, prototype/definition consistency, balanced delimiters, control-flow/scope safety, and unit concept ceilings). Real GCC compilation could not run because `D:\w64devkit\bin\gcc.exe` was unmounted during this run; recommend running `gcc -std=c17 -Wall -Wextra` once `D:\w64devkit` is re-mounted.

---

## Detailed List of Missing Questions (313 Total)

| Chapter | Question # | Short Title | URL |
| --- | --- | --- | --- |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #1 (`c-9-01`) | 1. Rows and columns | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-01) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #2 (`c-9-02`) | 2. Number of elements | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-02) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #3 (`c-9-03`) | 3. Write the expression | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-03) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #4 (`c-9-04`) | 4. The last column | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-04) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #5 (`c-9-05`) | 5. What is printed? | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-05) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #6 (`c-9-06`) | 6. Loop headers | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-06) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #7 (`c-9-07`) | 7. Sum of all values | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-07) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #8 (`c-9-08`) | 8. Main diagonal | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-08) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #9 (`c-9-09`) | 9. Secondary diagonal | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-09) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #10 (`c-9-10`) | 10. Main diagonal condition | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-10) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #11 (`c-9-11`) | 11. Secondary diagonal condition | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-11) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #12 (`c-9-12`) | 12. Cells on a diagonal | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-12) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #13 (`c-9-13`) | 13. Sum of a row | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-13) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #14 (`c-9-14`) | 14. Sum of a column | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-14) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #15 (`c-9-15`) | 15. Where is 8? | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-15) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #16 (`c-9-16`) | 16. Out of bounds | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-16) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #17 (`c-9-17`) | 17. Add 1 to a cell | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-17) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #18 (`c-9-18`) | 18. Number of visits | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-18) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #19 (`c-9-19`) | 19. Complexity of a full sum | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-19) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #20 (`c-9-20`) | 20. The fastest index | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-20) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #21 (`c-9-21`) | 21. All zeros | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-21) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #22 (`c-9-22`) | 22. The largest value | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-22) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #23 (`c-9-23`) | 23. Even numbers | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-23) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #24 (`c-9-24`) | 24. Transpose | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-24) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #25 (`c-9-25`) | 25. Average | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-25) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #26 (`c-9-26`) | 26. Percentage above 80 °C | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-26) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #27 (`c-9-27`) | 27. Count above 70 | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-27) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #28 (`c-9-28`) | 28. The lower-right corner | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-28) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #29 (`c-9-29`) | 29. Sum of column j | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-29) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #30 (`c-9-30`) | 30. A hot spot | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-30) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #31 (`c-9-71`) | 31. Predict the output | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-71) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #32 (`c-9-72`) | 32. Four quick checks | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-72) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #33 (`c-9-73`) | 33. Read and print | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-73) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #34 (`c-9-74`) | 34. The thermal chamber | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-74) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #35 (`c-9-75`) | 35. The averages keep growing | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-75) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #36 (`c-9-76`) | 36. The largest value of every column | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-76) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #37 (`c-9-77`) | 37. Lab experiment 11: compare the diagonals | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-77) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #38 (`c-9-78`) | 38. Energy per shift | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-78) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #39 (`c-9-31`) | 1. Valid indexes | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-31) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #40 (`c-9-32`) | 2. Read one element | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-32) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #41 (`c-9-33`) | 3. Partial initialization | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-33) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #42 (`c-9-34`) | 4. Row-by-row output | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-34) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #43 (`c-9-35`) | 5. Sum all cells | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-35) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #44 (`c-9-36`) | 6. Main diagonal | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-36) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #45 (`c-9-37`) | 7. Secondary diagonal | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-37) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #46 (`c-9-38`) | 8. Fix an out-of-bounds loop | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-38) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #47 (`c-9-39`) | 9. A function parameter | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-39) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #48 (`c-9-40`) | 10. What comes next in memory? | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-40) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #49 (`c-9-41`) | 11. A zero-filled matrix | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-41) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #50 (`c-9-42`) | 12. Transpose sizes | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-42) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #51 (`c-9-43`) | 13. Read and print a matrix | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-43) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #52 (`c-9-44`) | 14. Sum every row | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-44) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #53 (`c-9-45`) | 15. Sum every column | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-45) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #54 (`c-9-46`) | 16. Minimum and maximum | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-46) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #55 (`c-9-47`) | 17. Count above a threshold | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-47) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #56 (`c-9-48`) | 18. Average and even count | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-48) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #57 (`c-9-49`) | 19. Row with the largest sum | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-49) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #58 (`c-9-50`) | 20. Diagonal sums | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-50) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #59 (`c-9-51`) | 21. Transpose a rectangle | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-51) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #60 (`c-9-52`) | 22. Add two matrices | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-52) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #61 (`c-9-53`) | 23. Multiply two matrices | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-53) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #62 (`c-9-54`) | 24. Check symmetry | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-54) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #63 (`c-9-55`) | 25. Check an identity matrix | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-55) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #64 (`c-9-56`) | 26. First matching position | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-56) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #65 (`c-9-57`) | 27. Strict local peaks | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-57) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #66 (`c-9-58`) | 28. Sum of the border | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-58) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #67 (`c-9-59`) | 29. Column with the largest sum | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-59) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #68 (`c-9-60`) | 30. Normalize every row | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-60) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #69 (`c-9-61`) | 31. Rotate a square matrix 90° | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-61) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #70 (`c-9-62`) | 32. Spiral order | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-62) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #71 (`c-9-63`) | 33. Set matrix zeroes | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-63) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #72 (`c-9-64`) | 34. Search a sorted matrix | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-64) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #73 (`c-9-65`) | 35. Number of islands | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-65) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #74 (`c-9-66`) | 36. Largest square of ones | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-66) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #75 (`c-9-67`) | 37. Rectangle sums | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-67) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #76 (`c-9-68`) | 38. One step of the Game of Life | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-68) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #77 (`c-9-69`) | 39. Minimum path sum | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-69) |
| [09_2D_Arrays](09_2D_Arrays/QUESTIONS.md) | #78 (`c-9-70`) | 40. Longest increasing path | [Link](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-70) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #1 (`c-10-01`) | 1. Ascending order | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-01) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #2 (`c-10-02`) | 2. Descending order | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-02) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #3 (`c-10-03`) | 3. The first value selected | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-03) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #4 (`c-10-04`) | 4. After the first swap | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-04) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #5 (`c-10-05`) | 5. After the first pass | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-05) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #6 (`c-10-06`) | 6. The sorted part | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-06) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #7 (`c-10-07`) | 7. Comparisons for 5 elements | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-07) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #8 (`c-10-08`) | 8. Worst-case time | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-08) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #9 (`c-10-09`) | 9. Extra space | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-09) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #10 (`c-10-10`) | 10. Outer passes for n = 7 | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-10) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #11 (`c-10-11`) | 11. Insert 2 | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-11) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #12 (`c-10-12`) | 12. Sort [5, 2, 4] | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-12) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #13 (`c-10-13`) | 13. Best case | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-13) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #14 (`c-10-14`) | 14. Worst case | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-14) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #15 (`c-10-15`) | 15. Which one is stable? | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-15) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #16 (`c-10-16`) | 16. Comparisons on sorted input | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-16) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #17 (`c-10-17`) | 17. Does selection sort adapt? | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-17) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #18 (`c-10-18`) | 18. Merge two arrays | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-18) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #19 (`c-10-19`) | 19. Time to merge | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-19) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #20 (`c-10-20`) | 20. The first value out | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-20) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #21 (`c-10-21`) | 21. Median of five | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-21) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #22 (`c-10-22`) | 22. Median of four | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-22) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #23 (`c-10-23`) | 23. Distinct values | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-23) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #24 (`c-10-24`) | 24. The bubble-sort condition | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-24) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #25 (`c-10-25`) | 25. Most swaps in selection sort | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-25) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #26 (`c-10-26`) | 26. A calibration queue | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-26) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #27 (`c-10-27`) | 27. The third merged value | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-27) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #28 (`c-10-28`) | 28. Where the key goes | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-28) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #29 (`c-10-29`) | 29. Comparisons for n = 10 | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-29) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #30 (`c-10-30`) | 30. A small, nearly sorted list | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-30) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #31 (`c-10-81`) | 31. Trace a search that succeeds | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-81) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #32 (`c-10-82`) | 32. Trace a search that fails | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-82) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #33 (`c-10-83`) | 33. The king in a sorted suit | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-83) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #34 (`c-10-84`) | 34. The most looks | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-84) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #35 (`c-10-85`) | 35. One character too few | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-85) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #36 (`c-10-86`) | 36. Read, sort, search | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-86) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #37 (`c-10-87`) | 37. Looks for every value | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-87) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #38 (`c-10-88`) | 38. Where a new threshold goes | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-88) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #39 (`c-10-89`) | 39. Square root without sqrt | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-89) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #40 (`c-10-90`) | 40. Selection sort on 6 3 8 3 | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-90) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #41 (`c-10-91`) | 41. Place the key 4 | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-91) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #42 (`c-10-31`) | 1. Selection sort, first pass | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-31) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #43 (`c-10-32`) | 2. One insertion step | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-32) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #44 (`c-10-33`) | 3. Comparisons for six elements | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-33) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #45 (`c-10-34`) | 4. Stability | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-34) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #46 (`c-10-35`) | 5. Time and space of selection sort | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-35) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #47 (`c-10-36`) | 6. Insertion sort, best case | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-36) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #48 (`c-10-37`) | 7. Swaps or shifts | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-37) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #49 (`c-10-38`) | 8. Detect an unsorted pair | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-38) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #50 (`c-10-39`) | 9. Insert the key 2 | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-39) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #51 (`c-10-40`) | 10. Binary search needs sorted data | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-40) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #52 (`c-10-41`) | 11. Merge with duplicates | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-41) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #53 (`c-10-42`) | 12. Equal keys in insertion sort | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-42) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #55 (`c-10-44`) | 14. Insertion sort, ascending | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-44) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #56 (`c-10-45`) | 15. Selection sort, descending | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-45) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #57 (`c-10-46`) | 16. Count the work of selection sort | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-46) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #58 (`c-10-47`) | 17. Count the shifts of insertion sort | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-47) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #59 (`c-10-48`) | 18. Stable sort by absolute value | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-48) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #60 (`c-10-49`) | 19. Sort part of the array | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-49) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #62 (`c-10-51`) | 21. Remove repeated values | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-51) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #63 (`c-10-52`) | 22. The Kth smallest value | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-52) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #64 (`c-10-53`) | 23. Median of nine values | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-53) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #65 (`c-10-54`) | 24. First and last occurrence | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-54) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #66 (`c-10-55`) | 25. Frequency table | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-55) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #67 (`c-10-56`) | 26. Stable sort of records | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-56) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #68 (`c-10-57`) | 27. Sort by score, then by id | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-57) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #69 (`c-10-58`) | 28. Even values before odd values | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-58) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #70 (`c-10-59`) | 29. Sort by distance to a target | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-59) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #71 (`c-10-60`) | 30. Two values with a given sum | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-60) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #72 (`c-10-61`) | 31. Sort three values in one pass | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-61) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #73 (`c-10-62`) | 32. Squares of a sorted array | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-62) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #74 (`c-10-63`) | 33. Three values that sum to zero | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-63) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #75 (`c-10-64`) | 34. Merge overlapping intervals | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-64) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #76 (`c-10-65`) | 35. The Kth largest value with Quickselect | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-65) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #77 (`c-10-66`) | 36. Count inversions | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-66) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #78 (`c-10-67`) | 37. Minimum swaps to sort | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-67) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #79 (`c-10-68`) | 38. The largest number from pieces | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-68) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #80 (`c-10-69`) | 39. Count the smaller values to the right | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-69) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #81 (`c-10-70`) | 40. Median of two sorted arrays | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-70) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #82 (`c-10-71`) | 1. Two words with the same letters | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-71) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #83 (`c-10-72`) | 2. The closest pairs of readings | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-72) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #84 (`c-10-73`) | 3. Merge into the first array | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-73) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #85 (`c-10-74`) | 4. Sensors that reported on both days | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-74) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #86 (`c-10-75`) | 5. The h-index | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-75) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #87 (`c-10-76`) | 6. The longest run of consecutive numbers | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-76) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #88 (`c-10-77`) | 7. Set all thermostats to one temperature | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-77) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #89 (`c-10-78`) | 8. The fewest trolleys | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-78) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #90 (`c-10-79`) | 9. Search a circular buffer | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-79) |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/QUESTIONS.md) | #91 (`c-10-80`) | 10. How many technicians | [Link](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-80) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #1 (`c-u11-01`) | strlen and sizeof | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-01) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #2 (`c-u11-02`) | The sign of strcmp | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-02) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #3 (`c-u11-03`) | Fix the relay command | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-03) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #4 (`c-u11-04`) | Building a message | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-04) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #5 (`c-u11-05`) | How big must the array be | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-05) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #6 (`c-u11-06`) | Count the digits in a line | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-06) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #7 (`c-u11-07`) | Lower case command | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-07) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #8 (`c-u11-18`) | A status line with snprintf | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-18) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #9 (`c-u11-08`) | Write your own strlen | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-08) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #10 (`c-u11-09`) | Compare commands without case | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-09) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #11 (`c-u11-10`) | Reverse a serial number | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-10) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #12 (`c-u11-11`) | Count the words in a command | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-11) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #13 (`c-u11-12`) | Validate a serial number | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-12) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #14 (`c-u11-13`) | Read a negative temperature | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-13) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #15 (`c-u11-19`) | Join readings only while there is room | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-19) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #16 (`c-u11-14`) | Valid palindrome | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-14) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #17 (`c-u11-15`) | Length of the last word | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-15) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #18 (`c-u11-16`) | First character that appears once | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-16) |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/QUESTIONS.md) | #19 (`c-u11-17`) | Compress a run of characters | [Link](https://teach.tom-cohen.com/courses/c-programming/strings-library/practice#c-u11-17) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #1 (`c-u12-01`) | Change a variable through a pointer | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-01) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #2 (`c-u12-02`) | The pointer moves | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-02) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #3 (`c-u12-03`) | Name the type | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-03) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #4 (`c-u12-04`) | A swap that does nothing | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-04) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #5 (`c-u12-05`) | sizeof of variables and pointers | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-05) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #6 (`c-u12-06`) | Pointer arithmetic | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-06) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #7 (`c-u12-07`) | The missing & | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-07) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #8 (`c-u12-20`) | A pointer to a pointer | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-20) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #9 (`c-u12-08`) | Minutes and seconds | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-08) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #10 (`c-u12-09`) | Sum with a pointer only | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-09) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #11 (`c-u12-10`) | Reverse with two pointers | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-10) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #12 (`c-u12-11`) | Your own strchr | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-11) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #13 (`c-u12-12`) | Readings above the average | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-12) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #14 (`c-u12-13`) | A function that returns a new array | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-13) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #15 (`c-u12-14`) | qsort in descending order | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-14) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #16 (`c-u12-15`) | Sum the command-line numbers | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-15) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #17 (`c-u12-21`) | A calculator from a table of functions | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-21) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #18 (`c-u12-22`) | An array that grows | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-22) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #19 (`c-u12-23`) | A matrix whose size is known at run time | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-23) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #20 (`c-u12-16`) | Remove the error codes | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-16) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #21 (`c-u12-17`) | Move the zeros to the end | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-17) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #22 (`c-u12-18`) | Two loads that add up to a target | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-18) |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/QUESTIONS.md) | #23 (`c-u12-19`) | Sorted squares of the errors | [Link](https://teach.tom-cohen.com/courses/c-programming/pointers/practice#c-u12-19) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #1 (`c-u13-01`) | A copy of a struct | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-01) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #2 (`c-u13-02`) | Three errors | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-02) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #3 (`c-u13-03`) | Same fields, different size | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-03) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #4 (`c-u13-04`) | Dot or arrow | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-04) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #5 (`c-u13-05`) | Copy or address | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-05) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #6 (`c-u13-06`) | The order of a list | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-06) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #7 (`c-u13-07`) | Values that do not fit | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-07) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #8 (`c-u13-19`) | Two names for the same two bytes | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-19) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #9 (`c-u13-08`) | Run time of a machine | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-08) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #10 (`c-u13-09`) | Sensors above the average | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-09) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #11 (`c-u13-10`) | Find a part by its id | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-10) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #12 (`c-u13-11`) | Experiment 18, sorted | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-11) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #13 (`c-u13-12`) | Add at the end of a list | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-12) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #14 (`c-u13-13`) | Keep the list sorted | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-13) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #15 (`c-u13-14`) | A date in 16 bits | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-14) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #16 (`c-u13-20`) | An inspection decision tree | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-20) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #17 (`c-u13-21`) | Records reserved at run time | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-21) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #18 (`c-u13-15`) | LeetCode 206: Reverse Linked List | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-15) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #19 (`c-u13-16`) | LeetCode 876: Middle of the Linked List | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-16) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #20 (`c-u13-17`) | LeetCode 21: Merge Two Sorted Lists | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-17) |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/QUESTIONS.md) | #21 (`c-u13-18`) | LeetCode 141: Linked List Cycle | [Link](https://teach.tom-cohen.com/courses/c-programming/structs/practice#c-u13-18) |
| [14_Files](14_Files/QUESTIONS.md) | #1 (`c-u14-01`) | Choose the mode | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-01) |
| [14_Files](14_Files/QUESTIONS.md) | #2 (`c-u14-02`) | Write, write, append | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-02) |
| [14_Files](14_Files/QUESTIONS.md) | #3 (`c-u14-03`) | Four faults in a digit counter | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-03) |
| [14_Files](14_Files/QUESTIONS.md) | #4 (`c-u14-04`) | A letter among the numbers | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-04) |
| [14_Files](14_Files/QUESTIONS.md) | #5 (`c-u14-05`) | Characters, lines and spaces | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-05) |
| [14_Files](14_Files/QUESTIONS.md) | #6 (`c-u14-06`) | The command that never matches | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-06) |
| [14_Files](14_Files/QUESTIONS.md) | #7 (`c-u14-07`) | Follow the position | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-07) |
| [14_Files](14_Files/QUESTIONS.md) | #8 (`c-u14-20`) | Where does the path lead | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-20) |
| [14_Files](14_Files/QUESTIONS.md) | #9 (`c-u14-08`) | A report from a grades file | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-08) |
| [14_Files](14_Files/QUESTIONS.md) | #10 (`c-u14-09`) | Copy only the alarms | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-09) |
| [14_Files](14_Files/QUESTIONS.md) | #11 (`c-u14-10`) | Count words | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-10) |
| [14_Files](14_Files/QUESTIONS.md) | #12 (`c-u14-11`) | Find one setting | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-11) |
| [14_Files](14_Files/QUESTIONS.md) | #13 (`c-u14-12`) | The last two ADC samples | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-12) |
| [14_Files](14_Files/QUESTIONS.md) | #14 (`c-u14-13`) | Change one record in place | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-13) |
| [14_Files](14_Files/QUESTIONS.md) | #15 (`c-u14-14`) | Lab experiment 12, extended | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-14) |
| [14_Files](14_Files/QUESTIONS.md) | #16 (`c-u14-19`) | Replace a file with its clean version | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-19) |
| [14_Files](14_Files/QUESTIONS.md) | #17 (`c-u14-15`) | Based on LeetCode 195: Tenth Line | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-15) |
| [14_Files](14_Files/QUESTIONS.md) | #18 (`c-u14-16`) | Based on LeetCode 192: Word Frequency | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-16) |
| [14_Files](14_Files/QUESTIONS.md) | #19 (`c-u14-17`) | Based on LeetCode 194: Transpose File | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-17) |
| [14_Files](14_Files/QUESTIONS.md) | #20 (`c-u14-18`) | The last three lines of a log | [Link](https://teach.tom-cohen.com/courses/c-programming/files/practice#c-u14-18) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #1 (`c-u15-01`) | What does the function compute | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-01) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #2 (`c-u15-02`) | A recursion that does not stop | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-02) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #3 (`c-u15-03`) | Two machines that meet | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-03) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #4 (`c-u15-04`) | Trace a stack | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-04) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #5 (`c-u15-05`) | Indexes in a ring buffer | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-05) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #6 (`c-u15-06`) | Draw the search tree | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-06) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #7 (`c-u15-07`) | Merge two runs by hand | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-07) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #8 (`c-u15-08`) | One partition by hand | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-08) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #9 (`c-u15-09`) | A power with few multiplications | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-09) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #10 (`c-u15-10`) | Largest value by halves | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-10) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #11 (`c-u15-11`) | A part code that reads the same both ways | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-11) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #12 (`c-u15-12`) | Check the brackets in a line of code (LeetCode 20) | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-12) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #13 (`c-u15-13`) | A calculator without parentheses | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-13) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #14 (`c-u15-14`) | A queue of print jobs | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-14) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #15 (`c-u15-15`) | Print a list from the end | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-15) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #16 (`c-u15-16`) | Height of a tree (LeetCode 104) | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-16) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #17 (`c-u15-17`) | Smallest and largest in a search tree | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-17) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #18 (`c-u15-18`) | Keep the order of arrival | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-18) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #19 (`c-u15-19`) | Median of noisy readings | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-19) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #20 (`c-u15-26`) | Remove from a doubly linked list | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-26) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #21 (`c-u15-20`) | Every combination of switches | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-20) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #22 (`c-u15-21`) | Merge two sorted lists (LeetCode 21) | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-21) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #23 (`c-u15-22`) | A stack that knows its minimum (LeetCode 155) | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-22) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #24 (`c-u15-23`) | The k-th largest without a full sort (LeetCode 215) | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-23) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #25 (`c-u15-24`) | Is it a search tree (LeetCode 98) | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-24) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #26 (`c-u15-25`) | Sort a linked list (LeetCode 148) | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-25) |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/QUESTIONS.md) | #27 (`c-u15-27`) | A queue from two stacks (LeetCode 232) | [Link](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-27) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #1 (`c-u16-01`) | What is missing from the request | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-01) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #2 (`c-u16-02`) | Specification for a motor limit | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-02) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #3 (`c-u16-03`) | The door that is always open | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-03) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #4 (`c-u16-04`) | Two values, one address | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-04) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #5 (`c-u16-05`) | Boiling water at 0 degrees | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-05) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #6 (`c-u16-06`) | Which check finds it | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-06) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #7 (`c-u16-07`) | Design a table for a grade function | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-07) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #8 (`c-u16-08`) | A sum that is right today | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-08) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #9 (`c-u16-09`) | One byte too few | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-09) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #10 (`c-u16-10`) | A loop that cannot end | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-10) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #11 (`c-u16-11`) | A string that is gone | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-11) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #12 (`c-u16-12`) | The middle of two large numbers | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-12) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #13 (`c-u16-13`) | The command that is never recognised | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-13) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #14 (`c-u16-14`) | Correct result, lost memory | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-14) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #15 (`c-u16-15`) | A function that exists on one computer only | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-15) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #16 (`c-u16-16`) | Three mistakes in one program | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-16) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #17 (`c-u16-17`) | The second largest value | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-17) |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/QUESTIONS.md) | #18 (`c-u16-18`) | Compare with a function you trust | [Link](https://teach.tom-cohen.com/courses/c-programming/ai-assistant/practice#c-u16-18) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #1 (`lab-1`) | Experiment 1. סכום, כמות וממוצע | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/sum-count-average) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #2 (`lab-2`) | Experiment 2. מינימום ומקסימום | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/minimum-and-maximum) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #3 (`lab-3`) | Experiment 3. ערכים מעל ומתחת ל־50 | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/above-and-below-50) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #4 (`lab-4`) | Experiment 4. ממוצע ציונים וספירת ציונים גבוהים | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/grade-average) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #5 (`lab-5`) | Experiment 5. מבחן קבלה לנבחרת כדורסל | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/basketball-tryout) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #6 (`lab-6`) | Experiment 6. תנאים ומספר תלת־ספרתי | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/three-digit-decision) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #7 (`lab-7`) | Experiment 7. סיווג תו | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/classify-a-character) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #8 (`lab-8`) | Experiment 8. מספר פלינדרומי | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/palindrome-number) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #9 (`lab-9`) | Experiment 9. היפוך ושכפול ספרות | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/reverse-and-repeat-digits) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #10 (`lab-10`) | Experiment 10. סטטיסטיקה לעשרה מספרים במערך | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/array-statistics) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #11 (`lab-11`) | Experiment 11. השוואת שני האלכסונים | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/compare-matrix-diagonals) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #12 (`lab-12`) | Experiment 12. כתיבה וקריאה של קובץ טקסט וחישוב ממוצע | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/file-average) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #13 (`lab-13`) | Experiment 13. החלפת שני מספרים בעזרת מצביעים | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/swap-with-pointers) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #14 (`lab-14`) | Experiment 14. נקודות באותו רביע | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/points-in-same-quadrant) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #15 (`lab-15`) | Experiment 15. מיון עשרה מספרים בסדר עולה ויורד | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/sort-both-directions) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #16 (`lab-16`) | Experiment 16. ספירת סוגי תווים בשורה | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/count-character-types) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #17 (`lab-17`) | Experiment 17. ספירת מופעים של ערכי הקיצון | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/count-array-extremes) |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/QUESTIONS.md) | #18 (`lab-18`) | Experiment 18. קליטת רשומת תלמיד | [Link](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/student-record) |
