# Missing Solutions Report

Automated gap report comparing all course questions extracted from [https://teach.tom-cohen.com/courses/c-programming](https://teach.tom-cohen.com/courses/c-programming) against the local `.c` files in this workspace.

- **Total Course Questions Extracted:** 698
- **Solved (Matched to Local `.c` Files):** 49
- **Missing Solutions:** 649
- **Unmatched Local `.c` Files:** 9 (3 non-empty standalone/class files + 6 empty 0-byte placeholder files)
- **Inaccessible / Paywalled Pages:** 0 (all 40 course pages fetched cleanly)

---

## Overall Summary by Chapter

| Chapter | Total Questions | Solved | Missing | Unmatched Local `.c` Files |
| --- | ---: | ---: | ---: | ---: |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | 33 | 0 | 33 | 0 |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | 71 | 20 | 51 | 0 |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | 23 | 0 | 23 | 1 |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | 47 | 7 | 40 | 0 |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | 59 | 1 | 58 | 2 |
| [06_Loops](06_Loops/QUESTIONS.md) | 53 | 7 | 46 | 1 |
| [07_Functions](07_Functions/QUESTIONS.md) | 39 | 0 | 39 | 1 |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | 58 | 12 | 46 | 1 |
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
| **Total** | **698** | **49** | **649** | **9** |

---

## Cross-Folder Solution Matches (No `.c` Files Moved)

Some `.c` files imported from USB lesson folders solve questions belonging to a different numbered unit on the course website. Per workspace safety rules, no `.c` files were moved or renamed; their solutions are linked directly across folders in the corresponding unit's `QUESTIONS.md`:

- **Unit 04 (`04_Conditions_and_Decisions`)** — 7 solutions currently stored in `03_Input_and_Output/` (`b7.c` → Q7, `c15.c` → Q15, `d18.c` → Q18, `temprature.c` → Q19, `e24.c` → Q24, `e25.c` → Q25, `e26.c` → Q26).
- **Unit 10 (`10_Sorting_and_Efficiency`)** — 2 solutions currently stored in `09_2D_Arrays/` (`13.c` → Q13 Selection sort ascending, `14.c` → Q20 Merge two sorted arrays with insertion sort).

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

## Detailed List of Missing Questions (649 Total)

| Chapter | Question # | Short Title | URL |
| --- | --- | --- | --- |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #1 (`c-1-01`) | 1. Prepare a cup of tea | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-01) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #2 (`c-1-02`) | 2. Draw a simple house | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-02) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #3 (`c-1-03`) | 3. Send a text message | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-03) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #4 (`c-1-04`) | 4. Make it exact | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-04) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #5 (`c-1-05`) | 5. Measure a battery | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-05) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #6 (`c-1-06`) | 6. Find the problems | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-06) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #7 (`c-1-07`) | 7. Which layer? | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-07) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #8 (`c-1-08`) | 8. Be the processor | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-08) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #9 (`c-1-09`) | 9. The portability problem | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-09) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #10 (`c-1-10`) | 10. Order the chain | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-10) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #11 (`c-1-11`) | 11. The history of C | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-11) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #12 (`c-1-12`) | 12. Why C for a microcontroller? | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-12) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #13 (`c-1-13`) | 13. The working loop | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-13) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #14 (`c-1-14`) | 14. Predict the output | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-14) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #15 (`c-1-15`) | 15. Team display | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-15) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #16 (`c-1-16`) | 16. Sensor console, with a fourth line | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-16) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #17 (`c-1-17`) | 17. Boot sequence | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-17) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #18 (`c-1-18`) | 18. Fix the bugs | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-18) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #19 (`c-1-19`) | 19. House style check | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-19) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #20 (`c-1-20`) | 20. From memory | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-20) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #21 (`c-1-21`) | 21. The kettle never switches off | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-21) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #22 (`c-1-22`) | 22. Trace the thermostat | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-22) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #23 (`c-1-23`) | 23. A recipe and a program | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-23) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #24 (`c-1-24`) | 24. True or false: the compiler | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-24) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #25 (`c-1-25`) | 25. Two lines from one printf | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-25) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #26 (`c-1-26`) | 26. Why was C invented? | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-26) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #27 (`c-1-27`) | 27. A missing quote | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-27) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #28 (`c-1-28`) | 28. Check an AI assistant's program | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-28) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #29 (`c-1-29`) | 29. Memory on a small chip | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-29) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #30 (`c-1-30`) | 30. A thermostat that handles a broken sensor | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-30) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #31 (`c-1-31`) | 31. A fridge works the other way round | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-31) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #32 (`c-1-32`) | 32. Name the shape | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-32) |
| [01_Intro_to_C](01_Intro_to_C/QUESTIONS.md) | #33 (`c-1-33`) | 33. Pseudocode for a sum | [Link](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-33) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #1 (`c-2-01`) | Checkpoint: choose, declare and justify | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-01) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #2 (`c-2-02`) | Exercise 1: approve or reject each name | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-02) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #3 (`c-2-03`) | Exercise 2: complete the trace without running | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-03) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #4 (`c-2-04`) | Exercise 3: calculate exactly as C will | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-04) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #5 (`c-2-05`) | Exercise 4: trace the power program | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-05) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #6 (`c-2-06`) | Exercise 5: total three series resistors | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-06) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #7 (`c-2-07`) | Exercise 6: average three sensor readings | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-07) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #8 (`c-2-08`) | Debugging incident: right formula, wrong result | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-08) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #9 (`c-2-09`) | Exercise 7: panel perimeter and area | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-09) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #10 (`c-2-10`) | Exercise 8: current with Ohm's law | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-10) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #11 (`c-2-11`) | Exercise 9: electrical power | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-11) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #12 (`c-2-12`) | Exercise 10: Celsius to Fahrenheit | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-12) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #13 (`c-2-13`) | Exercise 11: a 10-bit ADC code to voltage | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-13) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #14 (`c-2-14`) | Exercise 12: split elapsed seconds | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-14) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #15 (`c-2-15`) | Exercise 13: swap two stored readings | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-15) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #16 (`c-2-16`) | Team mission: the battery test receipt | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-16) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #17 (`c-2-17`) | Exit check: trace, calculate and explain | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-17) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #26 (`c-2-26`) | 9. Price including tax | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-26) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #27 (`c-2-27`) | 10. Simple interest | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-27) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #28 (`c-2-28`) | 11. Seconds to minutes | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-28) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #41 (`c-2-41`) | 24. Split a bill | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-41) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #42 (`c-2-42`) | 25. Difference between two times | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-42) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #43 (`c-2-43`) | 26. Percentage change | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-43) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #44 (`c-2-44`) | 27. Predict integer division | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-44) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #45 (`c-2-45`) | 28. Predict division after a cast | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-45) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #46 (`c-2-46`) | 29. Complete the trace | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-46) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #47 (`c-2-47`) | 30. Evaluate exactly as C does | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-47) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #48 (`c-2-48`) | Extra 1: a value doubled twice | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-48) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #49 (`c-2-49`) | Extra 2: What does each variable keep? | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-49) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #50 (`c-2-50`) | Extra 3: Hexadecimal and octal | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-50) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #51 (`c-2-51`) | Extra 4: Swap two gap readings | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-51) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #52 (`c-2-52`) | Extra 5: Millivolts without floating point | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-52) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #53 (`c-2-53`) | Extra 6: A ring buffer index | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-53) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #54 (`c-2-54`) | Extra 7: Four digits for a display | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-54) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #55 (`c-2-55`) | Extra 8: A temperature in hundredths | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-55) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #56 (`c-2-56`) | Extra 9: Counters that wrap around | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-56) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #57 (`c-2-57`) | Extra 10: Choose a type that is big enough | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-57) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #58 (`c-2-58`) | Extra 11: Check an AI assistant's average | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-58) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #59 (`c-2-59`) | Extra 12: A swap without temp | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-59) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #60 (`c-2-71`) | Extra 13: Short forms | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-71) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #61 (`c-2-60`) | Bits 1: Six operators by hand | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-60) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #62 (`c-2-61`) | Bits 2: Hex, binary and masks | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-61) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #63 (`c-2-62`) | Bits 3: Trace the status byte | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-62) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #64 (`c-2-63`) | Bits 4: Odd or even with & 1 | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-63) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #65 (`c-2-64`) | Bits 5: Reading fields of a register | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-64) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #66 (`c-2-65`) | Bits 6: Colours for a small display | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-65) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #67 (`c-2-66`) | Bits 7: Checking an AI assistant's line | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-66) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #68 (`c-2-67`) | Bits 8: Packing a CAN signal byte | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-67) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #69 (`c-2-68`) | Bits 9: Counting the flags that are set | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-68) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #70 (`c-2-69`) | Bits 10: Multiplying by 10 with shifts | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-69) |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/QUESTIONS.md) | #71 (`c-2-70`) | Bits 11: A swap with XOR | [Link](https://teach.tom-cohen.com/courses/c-programming/variables/practice#c-2-70) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #1 (`c-3-01`) | 1. Predict the output | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-01) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #2 (`c-3-02`) | 2. Bench status label | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-02) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #3 (`c-3-35`) | 35. Backslashes and quotes | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-35) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #4 (`c-3-36`) | 36. Width and precision | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-36) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #5 (`c-3-37`) | 37. A register value in hexadecimal | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-37) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #6 (`c-3-38`) | 38. Very small and very large values | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-38) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #7 (`c-3-43`) | 43. A readings table that lines up | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-43) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #8 (`c-3-03`) | 3. Temperature | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-03) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #9 (`c-3-39`) | 39. One character in, two characters out | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-39) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #10 (`c-3-05`) | 5. OperatorBadge (home practice) | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-05) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #11 (`c-3-40`) | 40. A clock display | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-40) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #12 (`c-3-41`) | 41. Power in two units | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-41) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #13 (`c-3-04`) | 4. Board record (team mission) | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-04) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #14 (`c-3-42`) | 42. The letter that was never read | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-42) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #15 (`c-3-06`) | 6. Four clues, four repairs | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-06) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #16 (`c-3-31`) | 31. Repair the average program | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-31) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #17 (`c-3-32`) | 32. Repair the rectangle program | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-32) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #18 (`c-3-33`) | 33. Repair the time-conversion program | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-33) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #19 (`c-3-34`) | 34. Repair the temperature program | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-34) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #20 (`c-3-47`) | 47. Check code written by an AI assistant | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-47) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #21 (`c-3-44`) | 44. Read a date with slashes | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-44) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #22 (`c-3-45`) | 45. An RGB LED colour in hexadecimal | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-45) |
| [03_Input_and_Output](03_Input_and_Output/QUESTIONS.md) | #23 (`c-3-46`) | 46. Why 2.675 prints as 2.67 | [Link](https://teach.tom-cohen.com/courses/c-programming/input-output/practice#c-3-46) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #1 (`c-4-01`) | 1. Evaluate the comparisons | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-01) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #2 (`c-4-02`) | 2. Translate rules into C expressions | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-02) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #3 (`c-4-03`) | 3. Evaluate using stored values | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-03) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #4 (`c-4-04`) | 4. Assignment versus equality | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-04) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #5 (`c-4-05`) | 5. Design boundary tests | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-05) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #6 (`c-4-06`) | 6. Repair a mathematical range | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-06) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #7 (`c-4-35`) | 35. if (count = 0) | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-35) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #9 (`c-4-08`) | 8. Nonzero using logical NOT | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-08) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #10 (`c-4-09`) | 9. High temperature | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-09) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #11 (`c-4-10`) | 10. Uppercase character | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-10) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #12 (`c-4-11`) | 11. Even or odd | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-11) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #13 (`c-4-12`) | 12. Pass or fail | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-12) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #14 (`c-4-13`) | 13. Adult or minor | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-13) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #15 (`c-4-14`) | 14. Divisible or not | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-14) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #17 (`c-4-44`) | 44. Were both values read? | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-44) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #18 (`c-4-16`) | 16. Classify a number by sign | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-16) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #19 (`c-4-17`) | 17. Classify a score | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-17) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #22 (`c-4-20`) | 20. Ticket category | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-20) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #23 (`c-4-36`) | 36. Battery indicator | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-36) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #24 (`c-4-38`) | 38. The largest of three readings | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-38) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #25 (`c-4-21`) | 21. Valid score range | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-21) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #26 (`c-4-43`) | 43. Write the condition first | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-43) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #27 (`c-4-22`) | 22. Outside a range | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-22) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #28 (`c-4-23`) | 23. Accept Y or y | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-23) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #32 (`c-4-39`) | 39. Comfort zone of a server room | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-39) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #33 (`c-4-27`) | 27. Trace independent if statements | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-27) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #34 (`c-4-28`) | 28. Trace an else-if chain | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-28) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #35 (`c-4-29`) | 29. Evaluate a compound condition | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-29) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #36 (`c-4-30`) | 30. Repair equality | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-30) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #37 (`c-4-31`) | 31. Repair range validation | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-31) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #38 (`c-4-32`) | 32. Repair alternative characters | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-32) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #39 (`c-4-37`) | 37. Check a grade classifier written by an AI assistant | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-37) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #40 (`c-4-33`) | 33. Number analyzer (Tom's task) | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-33) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #41 (`c-4-34`) | 34. Predict, repair, and choose tests (Tom's exit check) | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-34) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #42 (`c-4-40`) | 40. A thermostat that does not switch on and off every second | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-40) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #43 (`c-4-41`) | 41. A 4-20 mA level sensor | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-41) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #44 (`c-4-42`) | 42. Classify a triangle | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-42) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #45 (`c-4-45`) | 45. Move the NOT inside | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-45) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #46 (`c-4-46`) | 46. A stop rule that fails | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-46) |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/QUESTIONS.md) | #47 (`c-4-47`) | 47. Add the parentheses | [Link](https://teach.tom-cohen.com/courses/c-programming/conditions/practice#c-4-47) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #2 (`c-u5-02`) | Problem 02: Distance from an interval | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-02) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #3 (`c-u5-03`) | Problem 03: Closest to zero | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-03) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #4 (`c-u5-04`) | Problem 04: Median of three | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-04) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #5 (`c-u5-05`) | Problem 05: Second distinct maximum | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-05) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #6 (`c-u5-06`) | Problem 06: Three-way temperature trend | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-06) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #7 (`c-u5-07`) | Problem 07: Three-digit mirror | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-07) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #8 (`c-u5-08`) | Problem 08: Exact change decision | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-08) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #9 (`c-u5-09`) | Challenge 1: The safety state that gets overwritten | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-09) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #10 (`c-u5-10`) | Challenge 2: Two indentations, one parser | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-10) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #11 (`c-u5-11`) | Challenge 3: Fall-through map | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-11) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #12 (`c-u5-12`) | Challenge 4: The branch that must not run | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-12) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #13 (`c-u5-13`) | Challenge 5: Choose a structure and defend it | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-13) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #14 (`c-u5-14`) | Challenge 6: A legal branch that can never run | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-14) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #15 (`c-u5-15`) | Challenge 7: A minimal test set is not a random test set | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-15) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #16 (`c-u5-16`) | Challenge 8: Audit a decision table | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-16) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #17 (`c-u5-17`) | Challenge 9: Diagnose from a black-box log | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-17) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #18 (`c-u5-18`) | Problem 09: Triangle by sides | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-18) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #19 (`c-u5-19`) | Problem 10: Inclusive interval relationship | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-19) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #20 (`c-u5-20`) | Problem 11: Gregorian date validator | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-20) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #21 (`c-u5-21`) | Problem 12: Next minute | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-21) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #22 (`c-u5-22`) | Problem 13: Weekday shift | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-22) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #23 (`c-u5-23`) | Problem 14: Hex digit decoder | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-23) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #24 (`c-u5-24`) | Problem 15: Rock paper scissors | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-24) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #25 (`c-u5-25`) | Problem 16: Safe integer calculator | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-25) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #26 (`c-u5-26`) | Challenge 10: Command decoder with grouped cases | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-26) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #27 (`c-u5-27`) | Challenge 11: Rewrite without changing behaviour | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-27) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #28 (`c-u5-28`) | Challenge 12: Thermal chamber controller | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-28) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #29 (`c-u5-29`) | Challenge 13: Fan supervisor with priority and a hysteresis note | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-29) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #30 (`c-u5-30`) | Challenge 14: Certification challenge: repair and defend | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-30) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #31 (`c-u5-31`) | Problem 17: Compare two fractions | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-31) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #32 (`c-u5-32`) | Problem 18: Dominant magnitude | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-32) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #33 (`c-u5-33`) | Problem 19: RGB dominant channel | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-33) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #34 (`c-u5-34`) | Problem 20: Policy-adjusted grade | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-34) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #35 (`c-u5-35`) | Problem 21: Parking bill | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-35) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #36 (`c-u5-36`) | Problem 22: Progressive energy charge | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-36) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #37 (`c-u5-37`) | Problem 23: Elevator request filter | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-37) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #38 (`c-u5-38`) | Problem 24: Access badge decision | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-38) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #39 (`c-u5-39`) | Problem 25: Loan risk gate | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-39) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #40 (`c-u5-40`) | Problem 26: Resistor tolerance test | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-40) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #41 (`c-u5-41`) | Problem 27: ADC window decoder | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-41) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #42 (`c-u5-42`) | Problem 28: Parcel dispatch | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-42) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #43 (`c-u5-43`) | Problem 29: Battery charge controller | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-43) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #44 (`c-u5-44`) | Problem 30: Dual-sensor arbitration | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-44) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #45 (`c-u5-45`) | Problem 31: Traffic light transition | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-45) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #46 (`c-u5-46`) | Problem 32: Robot motion permit | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-46) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #47 (`c-u5-47`) | Which branch prints | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-47) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #48 (`c-u5-48`) | A check that protects a division | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-48) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #49 (`c-u5-49`) | Repair a grade chain | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-49) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #50 (`c-u5-50`) | Fall-through: add one break | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-50) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #51 (`c-u5-51`) | Rewrite with ?: | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-51) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #52 (`c-u5-52`) | Precedence of ?: | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-52) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #53 (`c-u5-53`) | ?: and switch together | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-53) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #54 (`c-u5-54`) | Complete the controller's decision table | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-54) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #55 (`c-u5-55`) | Find the fault from a test log | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-55) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #56 (`c-u5-56`) | Add a sensor fault input | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-56) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #57 (`c-u5-57`) | Gear selector | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-57) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #58 (`c-u5-58`) | Motor driver fault priority | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-58) |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/QUESTIONS.md) | #59 (`c-u5-59`) | Which kind of error | [Link](https://teach.tom-cohen.com/courses/c-programming/advanced-decisions/practice#c-u5-59) |
| [06_Loops](06_Loops/QUESTIONS.md) | #1 (`c-u6-01`) | 1. Choose: read until -1 | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-01) |
| [06_Loops](06_Loops/QUESTIONS.md) | #2 (`c-u6-02`) | 2. Choose: exactly 12 samples | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-02) |
| [06_Loops](06_Loops/QUESTIONS.md) | #3 (`c-u6-03`) | 3. Choose: a menu | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-03) |
| [06_Loops](06_Loops/QUESTIONS.md) | #4 (`c-u6-04`) | 4. Trace while | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-04) |
| [06_Loops](06_Loops/QUESTIONS.md) | #5 (`c-u6-05`) | 5. Zero iterations | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-05) |
| [06_Loops](06_Loops/QUESTIONS.md) | #6 (`c-u6-06`) | 6. Trace for | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-06) |
| [06_Loops](06_Loops/QUESTIONS.md) | #7 (`c-u6-07`) | 7. Trace do...while | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-07) |
| [06_Loops](06_Loops/QUESTIONS.md) | #8 (`c-u6-08`) | 8. Complete a while loop | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-08) |
| [06_Loops](06_Loops/QUESTIONS.md) | #9 (`c-u6-09`) | 9. Complete a for loop | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-09) |
| [06_Loops](06_Loops/QUESTIONS.md) | #10 (`c-u6-10`) | 10. Complete validation | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-10) |
| [06_Loops](06_Loops/QUESTIONS.md) | #11 (`c-u6-11`) | 11. Trace an accumulator | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-11) |
| [06_Loops](06_Loops/QUESTIONS.md) | #12 (`c-u6-12`) | 12. Trace break | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-12) |
| [06_Loops](06_Loops/QUESTIONS.md) | #13 (`c-u6-13`) | 13. Trace continue | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-13) |
| [06_Loops](06_Loops/QUESTIONS.md) | #14 (`c-u6-14`) | 14. Initialize a minimum | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-14) |
| [06_Loops](06_Loops/QUESTIONS.md) | #22 (`c-u6-22`) | 22. Sentinel count and sum | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-22) |
| [06_Loops](06_Loops/QUESTIONS.md) | #23 (`c-u6-23`) | 23. Average until a sentinel | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-23) |
| [06_Loops](06_Loops/QUESTIONS.md) | #24 (`c-u6-24`) | 24. Count signs | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-24) |
| [06_Loops](06_Loops/QUESTIONS.md) | #25 (`c-u6-25`) | 25. Maximum of five values | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-25) |
| [06_Loops](06_Loops/QUESTIONS.md) | #26 (`c-u6-26`) | 26. Minimum until a sentinel | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-26) |
| [06_Loops](06_Loops/QUESTIONS.md) | #27 (`c-u6-27`) | 27. Eight sensor samples | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-27) |
| [06_Loops](06_Loops/QUESTIONS.md) | #28 (`c-u6-28`) | 28. First multiple of 7 | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-28) |
| [06_Loops](06_Loops/QUESTIONS.md) | #29 (`c-u6-29`) | 29. Rectangle with nested loops | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-29) |
| [06_Loops](06_Loops/QUESTIONS.md) | #30 (`c-u6-30`) | 30. Temperature conversion table | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-30) |
| [06_Loops](06_Loops/QUESTIONS.md) | #31 (`c-u6-31`) | 31. Repair an infinite loop | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-31) |
| [06_Loops](06_Loops/QUESTIONS.md) | #32 (`c-u6-32`) | 32. Battery sampler | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-32) |
| [06_Loops](06_Loops/QUESTIONS.md) | #33 (`c-u6-33`) | Lab 2. Largest and smallest | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-33) |
| [06_Loops](06_Loops/QUESTIONS.md) | #34 (`c-u6-34`) | Lab 4. Grades until an impossible grade | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-34) |
| [06_Loops](06_Loops/QUESTIONS.md) | #35 (`c-u6-35`) | Lab 8. Palindrome | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-35) |
| [06_Loops](06_Loops/QUESTIONS.md) | #36 (`c-u6-36`) | Final values after a while loop | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-36) |
| [06_Loops](06_Loops/QUESTIONS.md) | #37 (`c-u6-37`) | A do...while whose test is false | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-37) |
| [06_Loops](06_Loops/QUESTIONS.md) | #38 (`c-u6-38`) | Complete the code: add 1 through 5 | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-38) |
| [06_Loops](06_Loops/QUESTIONS.md) | #39 (`c-u6-39`) | Twelve samples, or thirteen | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-39) |
| [06_Loops](06_Loops/QUESTIONS.md) | #40 (`c-u6-40`) | Bug hunt: print 0 1 2 3 4 | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-40) |
| [06_Loops](06_Loops/QUESTIONS.md) | #41 (`c-u6-41`) | Reverse the digits | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-41) |
| [06_Loops](06_Loops/QUESTIONS.md) | #42 (`c-u6-42`) | Lab 9: each digit one more time | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-42) |
| [06_Loops](06_Loops/QUESTIONS.md) | #43 (`c-u6-47`) | Trace a sentinel loop | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-47) |
| [06_Loops](06_Loops/QUESTIONS.md) | #44 (`c-u6-48`) | Read two for headers | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-48) |
| [06_Loops](06_Loops/QUESTIONS.md) | #45 (`c-u6-49`) | Print 2 4 6 8 10 | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-49) |
| [06_Loops](06_Loops/QUESTIONS.md) | #46 (`c-u6-50`) | Accept only 1 to 5 | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-50) |
| [06_Loops](06_Loops/QUESTIONS.md) | #47 (`c-u6-51`) | Repair: the check that never ends | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-51) |
| [06_Loops](06_Loops/QUESTIONS.md) | #48 (`c-u6-52`) | Print the coordinates | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-52) |
| [06_Loops](06_Loops/QUESTIONS.md) | #49 (`c-u6-53`) | Battery sampler: count the low readings | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-53) |
| [06_Loops](06_Loops/QUESTIONS.md) | #50 (`c-u6-43`) | Count button presses | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-43) |
| [06_Loops](06_Loops/QUESTIONS.md) | #51 (`c-u6-44`) | Retry a sensor reading | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-44) |
| [06_Loops](06_Loops/QUESTIONS.md) | #52 (`c-u6-45`) | Longest overheating run | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-45) |
| [06_Loops](06_Loops/QUESTIONS.md) | #53 (`c-u6-46`) | Number triangle | [Link](https://teach.tom-cohen.com/courses/c-programming/loops/practice#c-u6-46) |
| [07_Functions](07_Functions/QUESTIONS.md) | #1 (`c-7-01`) | 1. Prototype | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-01) |
| [07_Functions](07_Functions/QUESTIONS.md) | #2 (`c-7-02`) | 2. Call result | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-02) |
| [07_Functions](07_Functions/QUESTIONS.md) | #3 (`c-7-03`) | 3. Argument and parameter | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-03) |
| [07_Functions](07_Functions/QUESTIONS.md) | #4 (`c-7-04`) | 4. void or value | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-04) |
| [07_Functions](07_Functions/QUESTIONS.md) | #5 (`c-7-05`) | 5. Pass by value | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-05) |
| [07_Functions](07_Functions/QUESTIONS.md) | #6 (`c-7-06`) | 6. Local scope | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-06) |
| [07_Functions](07_Functions/QUESTIONS.md) | #7 (`c-7-07`) | 7. Conflicting declaration | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-07) |
| [07_Functions](07_Functions/QUESTIONS.md) | #8 (`c-7-08`) | 8. Lost fraction | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-08) |
| [07_Functions](07_Functions/QUESTIONS.md) | #9 (`c-7-09`) | 9. Function contract | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-09) |
| [07_Functions](07_Functions/QUESTIONS.md) | #10 (`c-7-10`) | 10. Boundary set | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-10) |
| [07_Functions](07_Functions/QUESTIONS.md) | #11 (`c-7-11`) | 11. Clear name | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-11) |
| [07_Functions](07_Functions/QUESTIONS.md) | #12 (`c-7-12`) | 12. Early return | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-12) |
| [07_Functions](07_Functions/QUESTIONS.md) | #13 (`c-7-13`) | 13. Caller responsibility | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-13) |
| [07_Functions](07_Functions/QUESTIONS.md) | #14 (`c-7-14`) | 14. Program order | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-14) |
| [07_Functions](07_Functions/QUESTIONS.md) | #15 (`c-7-15`) | 15. Absolute value | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-15) |
| [07_Functions](07_Functions/QUESTIONS.md) | #16 (`c-7-16`) | 16. Minimum of three | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-16) |
| [07_Functions](07_Functions/QUESTIONS.md) | #17 (`c-7-17`) | 17. Even test | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-17) |
| [07_Functions](07_Functions/QUESTIONS.md) | #18 (`c-7-18`) | 18. Clamp | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-18) |
| [07_Functions](07_Functions/QUESTIONS.md) | #19 (`c-7-19`) | 19. Temperature conversion | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-19) |
| [07_Functions](07_Functions/QUESTIONS.md) | #20 (`c-7-20`) | 20. Digit count | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-20) |
| [07_Functions](07_Functions/QUESTIONS.md) | #21 (`c-7-21`) | 21. Digit sum | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-21) |
| [07_Functions](07_Functions/QUESTIONS.md) | #22 (`c-7-22`) | 22. Prime classifier | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-22) |
| [07_Functions](07_Functions/QUESTIONS.md) | #23 (`c-7-23`) | 23. Greatest common divisor | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-23) |
| [07_Functions](07_Functions/QUESTIONS.md) | #24 (`c-7-24`) | 24. Integer power | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-24) |
| [07_Functions](07_Functions/QUESTIONS.md) | #25 (`c-7-25`) | 25. Voltage validity | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-25) |
| [07_Functions](07_Functions/QUESTIONS.md) | #26 (`c-7-26`) | 26. Charge current | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-26) |
| [07_Functions](07_Functions/QUESTIONS.md) | #27 (`c-7-27`) | 27. Triangle classifier | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-27) |
| [07_Functions](07_Functions/QUESTIONS.md) | #28 (`c-7-28`) | 28. Sensor calibration | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-28) |
| [07_Functions](07_Functions/QUESTIONS.md) | #29 (`c-7-29`) | 29. Menu calculator | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-29) |
| [07_Functions](07_Functions/QUESTIONS.md) | #30 (`c-7-30`) | 30. Charging station controller | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-30) |
| [07_Functions](07_Functions/QUESTIONS.md) | #31 (`c-7-31`) | 31. twice and the copy | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-31) |
| [07_Functions](07_Functions/QUESTIONS.md) | #32 (`c-7-32`) | 32. Which call runs first | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-32) |
| [07_Functions](07_Functions/QUESTIONS.md) | #33 (`c-7-33`) | 33. A static counter | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-33) |
| [07_Functions](07_Functions/QUESTIONS.md) | #34 (`c-7-34`) | 34. A global and a local with the same name | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-34) |
| [07_Functions](07_Functions/QUESTIONS.md) | #35 (`c-7-35`) | 35. Fan controller from two functions | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-35) |
| [07_Functions](07_Functions/QUESTIONS.md) | #36 (`c-7-36`) | 36. Test a function an AI assistant drafted | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-36) |
| [07_Functions](07_Functions/QUESTIONS.md) | #37 (`c-7-37`) | 37. Debounce a push button | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-37) |
| [07_Functions](07_Functions/QUESTIONS.md) | #38 (`c-7-38`) | 38. Which file defines the variable | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-38) |
| [07_Functions](07_Functions/QUESTIONS.md) | #39 (`c-7-39`) | 39. A water tank in its own file | [Link](https://teach.tom-cohen.com/courses/c-programming/functions/practice#c-7-39) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #1 (`c-8-01`) | 1. Valid indexes | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-01) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #2 (`c-8-02`) | 2. Element access | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-02) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #3 (`c-8-03`) | 3. Declaration | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-03) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #4 (`c-8-04`) | 4. Initialization | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-04) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #5 (`c-8-05`) | 5. Off-by-one | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-05) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #6 (`c-8-06`) | 6. Accumulation | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-06) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #7 (`c-8-07`) | 7. Average type | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-07) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #8 (`c-8-08`) | 8. Extremes initialization | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-08) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #9 (`c-8-09`) | 9. Occurrence count | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-09) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #10 (`c-8-10`) | 10. scanf into an element | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-10) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #11 (`c-8-11`) | 11. Partial initializer | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-11) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #12 (`c-8-12`) | 12. Outside the array | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-12) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #13 (`c-8-13`) | 13. All equal | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-13) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #14 (`c-8-14`) | 14. Reverse loop | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-14) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #15 (`c-8-15`) | 15. Read and print | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-15) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #16 (`c-8-16`) | 16. Sum and average | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-16) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #24 (`c-8-24`) | 24. Nondecreasing test | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-24) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #25 (`c-8-25`) | 25. Longest positive run | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-25) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #26 (`c-8-26`) | 26. Second distinct maximum | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-26) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #27 (`c-8-27`) | 27. ADC range report | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-27) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #28 (`c-8-28`) | 28. Minimum and maximum counts (lab experiment 17) | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-28) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #29 (`c-8-29`) | 29. Ten-channel laboratory (lab experiment 10) | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-29) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #30 (`c-8-30`) | 30. Boundary repair | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-30) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #31 (`c-8-47`) | 47. Assignments with an index expression | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-47) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #32 (`c-8-48`) | 48. The loop that visits every valid index | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-48) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #33 (`c-8-49`) | 49. Temperature log | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-49) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #34 (`c-8-50`) | 50. Count one value | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-50) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #35 (`c-8-51`) | 51. Moving average of three samples | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-51) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #36 (`c-8-52`) | 52. Battery cells: weakest, strongest and spread | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-52) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #37 (`c-8-53`) | 53. Fault only when the spikes repeat | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-53) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #38 (`c-8-54`) | 54. Check a maximum function an AI assistant drafted | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-arrays#c-8-54) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #39 (`c-8-31`) | 31. String memory | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-31) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #40 (`c-8-32`) | 32. Capacity includes the terminator | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-32) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #41 (`c-8-33`) | 33. Reading a line | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-33) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #42 (`c-8-34`) | 34. String library map | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-34) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #47 (`c-8-39`) | 39. Adjacent-pair traversal | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-39) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #48 (`c-8-40`) | 40. Manual string length | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-40) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #49 (`c-8-41`) | 41. Character classification laboratory (lab experiment 16) | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-41) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #50 (`c-8-42`) | 42. Compare two strings | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-42) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #51 (`c-8-43`) | 43. Safe copy and append | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-43) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #52 (`c-8-44`) | 44. Palindrome by two indexes | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-44) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #53 (`c-8-45`) | 45. Linear search function | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-45) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #55 (`c-8-55`) | 55. Digits, length and capacity | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-55) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #56 (`c-8-56`) | 56. A command console | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-56) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #57 (`c-8-57`) | 57. A field from a GPS sentence | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-57) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/QUESTIONS.md) | #58 (`c-8-58`) | 58. Serial sensor report | [Link](https://teach.tom-cohen.com/courses/c-programming/arrays-strings/practice-strings#c-8-58) |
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
