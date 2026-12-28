# Unit 01 — Intro to C — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: מבוא ל־C](https://teach.tom-cohen.com/courses/c-programming/intro/practice)

**Summary:** 33 questions | 33 solved | 0 missing

---

## Algorithms

### 1. Prepare a cup of tea `[basic]`
**Solution:** [q01.c](./q01.c)  
**Source:** [c-1-01](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-01)

Write the steps for "prepare a cup of tea" for someone who has never made tea. Number the steps. Include at least one check and a clear end.

### 2. Draw a simple house `[basic]`
**Solution:** [q02.c](./q02.c)  
**Source:** [c-1-02](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-02)

Write instructions that a classmate, who cannot see the picture, can follow to draw a house: a square, a triangle roof, a door and two windows with crosses. Your classmate draws exactly what you write, nothing more.

### 3. Send a text message `[basic]`
**Solution:** [q03.c](./q03.c)  
**Source:** [c-1-03](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-03)

Write the steps for sending the message "Hello There" to a classmate from your phone. Mark every step that is a check.

### 4. Make it exact `[basic]`
**Solution:** [q04.c](./q04.c)  
**Source:** [c-1-04](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-04)

Rewrite each instruction so a computer could follow it exactly.

1. Wait a bit.
2. Put some water in the kettle.
3. Charge the battery for a while.
4. Turn the multimeter to volts.
5. Check that it works.

### 5. Measure a battery `[advanced]`
**Solution:** [q05.c](./q05.c)  
**Source:** [c-1-05](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-05)

Write an algorithm: measure the voltage of a 9 V battery with a multimeter, for someone who has never used one. Number the steps, give exact values, add at least one check, and end clearly.

### 6. Find the problems `[advanced]`
**Solution:** [q06.c](./q06.c)  
**Source:** [c-1-06](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-06)

What is wrong with this algorithm? Name three problems.

1. Plug in the kettle and switch it on.
2. Wait.
3. Pour the water into the mug.

---

## From machine code to C

### 7. Which layer? `[basic]`
**Solution:** [q07.c](./q07.c)  
**Source:** [c-1-07](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-07)

Write the layer for each line: machine code, assembly, or high-level (C).

1. `ADD R0, R0, #3`
2. `total = price * quantity;`
3. `10110000 01100001`
4. `printf("Hello, C!\n");`
5. `MOV R0, #5`

### 8. Be the processor `[advanced]`
**Solution:** [q08.c](./q08.c)  
**Source:** [c-1-08](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-08)

What number is in register R0 after these three lines run?

```text
MOV R0, #5
ADD R0, R0, #3
ADD R0, R0, #3
```

### 9. The portability problem `[basic]`
**Solution:** [q09.c](./q09.c)  
**Source:** [c-1-09](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-09)

A company has a large program written in the assembly language of one processor. It buys new computers with a different processor. Explain in two sentences what happens, and how writing the program in C would help.

### 10. Order the chain `[basic]`
**Solution:** [q10.c](./q10.c)  
**Source:** [c-1-10](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-10)

Put these in order, from the person to the result: machine code, programmer, compiler, high-level code, the computer runs it.

### 11. The history of C `[basic]`
**Solution:** [q11.c](./q11.c)  
**Source:** [c-1-11](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-11)

1. Who created C, where, and in what year?
2. Put these events in order: Unix is rewritten in C; Ken Thompson starts Unix on a PDP-7 in assembly; C is created.
3. Why did Unix need a new language?

### 12. Why C for a microcontroller? `[advanced]`
**Solution:** [q12.c](./q12.c)  
**Source:** [c-1-12](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-12)

A smartwatch has a small microcontroller with little memory. Give two reasons why its firmware is often written in C.

---

## Visual Studio and the first program

### 13. The working loop `[basic]`
**Solution:** [q13.c](./q13.c)  
**Source:** [c-1-13](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-13)

Put the six stages of the working loop in order: BUILD, CREATE, CHECK, EDIT, RUN, SAVE. What do you do when CHECK fails?

### 14. Predict the output `[basic]`
**Solution:** [q14.c](./q14.c)  
**Source:** [c-1-14](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-14)

What does each program print? Write the exact output, line by line.

```c
#include <stdio.h>

int main(void)
{
    printf("Status: ");
    printf("READY\n");
    return 0;
}
```

```c
#include <stdio.h>

int main(void)
{
    printf("Hello,\nC!\n");
    return 0;
}
```

### 15. Team display `[basic]`
**Solution:** [q15.c](./q15.c)  
**Source:** [c-1-15](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-15)

Create a new project `02_TeamDisplay` and write a program whose console shows exactly:

```text
Console Display
Status: READY
Team: <your team name>
```

### 16. Sensor console, with a fourth line `[advanced]`
**Solution:** [q16.c](./q16.c)  
**Source:** [c-1-16](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-16)

Change the program from the lesson so the console shows the device status report and, as a fourth line, the name of one sensor:

```text
Sensor Console
Status: READY
Team: Alpha
Sensor: temperature
```

### 17. Boot sequence `[advanced]`
**Solution:** [q17.c](./q17.c)  
**Source:** [c-1-17](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-17)

You joined a firmware team. Every device prints a boot sequence when it is switched on. Write a program whose console shows exactly:

```text
=== DEVICE BOOT v1.0 ===
Power rails ......... UP
Sensor bus .......... READY
Firmware ............ 1.0.3
Self-test ........... PASS
STATUS: OK
```

(In the full version, the device also asks for a unit ID. Reading input comes with `scanf` in unit 3.)

### 18. Fix the bugs `[advanced]`
**Solution:** [q18.c](./q18.c)  
**Source:** [c-1-18](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-18)

This program has two bugs. Find them, say what Visual Studio reports, and fix them.

```c
#include <stdio.h>

int main(void)
{
    printf("Status: READY\n")
    print("Team: Alpha\n");
    return 0;
}
```

### 19. House style check `[advanced]`
**Solution:** [q19.c](./q19.c)  
**Source:** [c-1-19](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-19)

This program builds and runs, but it breaks the house style. Find four problems and rewrite it.

```c
#include <stdio.h>
void main() {
printf("Status: READY\n");
  printf("Team: Alpha\n");
}
```

### 20. From memory `[challenge]`
**Solution:** [q20.c](./q20.c)  
**Source:** [c-1-20](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-20)

Close Visual Studio. Open it again, open your `01_HelloC` solution with the `.sln` file, build and run it. Then create a new project `03_FromMemory` and type the Hello, C! program without looking. How long did it take from Create to a successful run?

---

## More questions: the thermostat, the compiler and the first program

### 21. The kettle never switches off `[basic]`
**Solution:** [q21.c](./q21.c)  
**Source:** [c-1-21](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-21)

The kettle is broken: it never switches itself off. A computer follows the tea algorithm and reaches step 6, "Wait until the kettle switches itself off." What does it do?

1. It waits a few minutes, then goes on to step 7.
2. It waits forever.
3. It asks the user what to do.
4. It skips step 6.

> **Hint:**
> The computer does exactly what the step says, and nothing the step does not say.

### 22. Trace the thermostat `[basic]`
**Solution:** [q22.c](./q22.c)  
**Source:** [c-1-22](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-22)

The thermostat runs these steps every 10 seconds:

1. Read the temperature sensor.
2. If the temperature is below 20.5 °C, switch the heater on.
3. If the temperature is above 21.5 °C, switch the heater off.
4. Wait 10 seconds.
5. Go back to step 1.

The heater starts **off**. The sensor gives these five readings, one per round: 20.0, 20.8, 21.7, 21.2, 20.3 °C. Write the heater's state after each round.

> **Hint:**
> When neither check is true, nothing changes: the heater keeps its last state.

### 23. A recipe and a program `[basic]`
**Solution:** [q23.c](./q23.c)  
**Source:** [c-1-23](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-23)

Match each part of a recipe to the part of a program it stands for: the cook; one line of the recipe; "3 minutes"; "if there is no milk, skip it"; "stir until it dissolves"; "serve".

Program parts: a repeat with a condition, the processor, one instruction, the end of the program, an exact value, a check (a decision).

### 24. True or false: the compiler `[basic]`
**Solution:** [q24.c](./q24.c)  
**Source:** [c-1-24](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-24)

Write true or false for each sentence, and correct the false ones.

1. The compiler runs your program.
2. You compile once, then you can run the program many times.
3. The compiler finds a wrong formula, such as `total = price + quantity;` where you meant `*`.
4. A program for a different processor needs a different compiler.
5. A missing `;` stops the build.

### 25. Two lines from one printf `[basic]`
**Solution:** [q25.c](./q25.c)  
**Source:** [c-1-25](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-25)

Write a program with a **single** `printf` call whose console shows:

```text
Hello,
C!
```

### 26. Why was C invented? `[advanced]`
**Solution:** [q26.c](./q26.c)  
**Source:** [c-1-26](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-26)

In four or five sentences, explain why C was invented. Use the words assembly, portable, compiler and Unix.

### 27. A missing quote `[advanced]`
**Solution:** [q27.c](./q27.c)  
**Source:** [c-1-27](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-27)

Remove the closing `"` from the `printf` line and build:

```c
#include <stdio.h>

int main(void)
{
    printf("Hello, C!\n);
    return 0;
}
```

What is the first error, which line does it point to, and how do you repair it?

### 28. Check an AI assistant's program `[advanced]`
**Solution:** [q28.c](./q28.c)  
**Source:** [c-1-28](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-28)

A student asked an AI chat assistant for "a C program that prints Sensor ready". It answered:

```c
void main()
{
    printf("Sensor ready")
}
```

Find every problem, say which ones stop the build in Visual Studio, and write the corrected program in the course's house style.

> **Hint:**
> Compare it with the house style rules and with the first program: what is missing at the top, at the end of the statement, and at the end of main?

### 29. Memory on a small chip `[advanced]`
**Solution:** [q29.c](./q29.c)  
**Source:** [c-1-29](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-29)

The ATmega328P microcontroller has 2 KB of RAM (2048 bytes). The program needs half of it for its own work. In the other half, it keeps temperature readings of 2 bytes each.

1. How many readings fit?
2. A reading is taken once a minute. How many hours of readings is that?
3. A laptop has 16 GB of RAM. How many times more than 2 KB is that?

### 30. A thermostat that handles a broken sensor `[challenge]`
**Solution:** [q30.c](./q30.c)  
**Source:** [c-1-30](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-30)

A temperature sensor that is disconnected often reads a value no room can have, for example -40 °C or 150 °C. Rewrite the thermostat's five steps so that the heater switches off and a warning light turns on when a reading is below 0 °C or above 50 °C. Keep the normal behaviour for every other reading.

### 31. A fridge works the other way round `[challenge]`
**Solution:** [q31.c](./q31.c)  
**Source:** [c-1-31](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-31)

A fridge controller keeps the inside between 3 °C and 5 °C. Its compressor cools. It starts **off**.

1. Write the algorithm in five steps, in the same form as the thermostat.
2. Trace it for the readings 4.0, 5.4, 4.6, 3.2, 2.9, 4.1 °C.

### 32. Name the shape `[basic]`
**Solution:** [q32.c](./q32.c)  
**Source:** [c-1-32](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-32)

Which flowchart shape fits each step: rounded box, parallelogram, rectangle or diamond?

1. Is the battery voltage above 12 V?
2. Print "Battery OK".
3. End.
4. Add 1 to the number of tested batteries.
5. Read the voltage.

### 33. Pseudocode for a sum `[advanced]`
**Solution:** [q33.c](./q33.c)  
**Source:** [c-1-33](https://teach.tom-cohen.com/courses/c-programming/intro/practice#c-1-33)

A technician types meter readings one after another. A negative number means there are no more readings. Write pseudocode that prints the sum and the number of readings. Then run it by hand with the input 4, 7, 2, -1.

> **Hint:**
> Set both results to 0 before the first reading. The negative number must not be added.
