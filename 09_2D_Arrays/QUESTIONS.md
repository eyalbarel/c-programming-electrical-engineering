# Unit 09 — 2D Arrays — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: מערכים דו־ממדיים, שאלות קצרות וניסוי 11](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic)
- [תרגול: מערכים דו־ממדיים, תוכניות ואתגרים](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced)

**Summary:** 78 questions | 0 solved | 78 missing

---

## Sizes, indexes and loops

### 1. Rows and columns `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-01](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-01)

How many rows and how many columns does `int a[3][5];` have?

### 2. Number of elements `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-02](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-02)

How many `int` elements does `int a[4][6];` store?

### 3. Write the expression `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-03](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-03)

Write the expression for row 2, column 3 of the matrix `a`.

### 4. The last column `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-04](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-04)

What is the index of the last valid column in `int a[2][7];`?

### 5. What is printed? `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-05](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-05)

```c
int a[2][2] = {{1, 2}, {3, 4}};
printf("%d", a[1][0]);
```

### 6. Loop headers `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-06](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-06)

Write the two nested `for` headers that visit every cell of `int a[3][4];`.

---

## Sums and diagonals

### 7. Sum of all values `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-07](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-07)

For `int a[2][3] = {{1,2,3},{4,5,6}};`, find the sum of all values.

### 8. Main diagonal `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-08](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-08)

For `int a[3][3] = {{1,2,3},{4,5,6},{7,8,9}};`, find the sum of the main diagonal.

### 9. Secondary diagonal `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-09](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-09)

For the same 3 × 3 matrix, find the sum of the secondary diagonal.

### 10. Main diagonal condition `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-10](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-10)

Write the condition that is true when the cell (i, j) is on the main diagonal.

### 11. Secondary diagonal condition `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-11](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-11)

Write the condition for the secondary diagonal of an N × N matrix.

### 12. Cells on a diagonal `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-12](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-12)

How many cells of a 5 × 5 matrix are on at least one of the two diagonals? Count the centre once.

### 13. Sum of a row `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-13](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-13)

What is the sum of row 1 of `{{2,4,6},{1,3,5}}`?

### 14. Sum of a column `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-14](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-14)

What is the sum of column 0 of `{{2,4,6},{1,3,5}}`?

### 15. Where is 8? `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-15](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-15)

What are the coordinates (row, column) of the value 8 in `{{1,2,3},{4,5,6},{7,8,9}}`?

---

## Bounds and traversal

### 16. Out of bounds `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-16](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-16)

`int a[3][4];` What is the problem with `a[3][0]`?

### 17. Add 1 to a cell `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-17](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-17)

Complete the statement that adds 1 to the cell `a[i][j]`.

### 18. Number of visits `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-18](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-18)

How many cells does a full traversal of an N-by-M matrix visit?

### 19. Complexity of a full sum `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-19](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-19)

What is the time complexity of summing every cell of an N-by-M matrix?

### 20. The fastest index `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-20](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-20)

When you scan a C matrix row by row, which loop index changes fastest?

---

## Initialization, maximum, counting, transpose

### 21. All zeros `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-21](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-21)

Write a declaration that sets all elements of `int a[2][3]` to zero.

### 22. The largest value `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-22](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-22)

What is the largest value in `{{-4,7},{2,5}}`?

### 23. Even numbers `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-23](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-23)

How many even numbers are in `{{1,2,3},{4,5,6}}`?

### 24. Transpose `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-24](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-24)

What is the transpose of `{{1,2,3},{4,5,6}}`?

### 25. Average `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-25](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-25)

What is the average of the readings `{{20,22},{24,26}}`?

---

## Sensor grids

### 26. Percentage above 80 °C `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-26](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-26)

A 4 × 5 sensor grid has 3 readings above 80 °C. What percentage of the readings is above 80 °C?

### 27. Count above 70 `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-27](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-27)

In a 3 × 4 temperature grid, how do you count the values strictly above 70?

### 28. The lower-right corner `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-28](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-28)

In a 10 × 10 grid, which cell is the lower-right corner?

### 29. Sum of column j `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-29](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-29)

All rows have the same length. How do you compute the sum of column `j`?

### 30. A hot spot `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-30](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-30)

Describe a check that raises an alert when any reading of a 3 × 3 grid exceeds a threshold `T`.

---

## From the lessons (31-38)

### 31. Predict the output `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-71](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-71)

What does this program print? Say which cells it reads.

```c
#include <stdio.h>

int main(void)
{
    int m[2][3] = {{4, 1, 7}, {2, 9, 5}};

    for (int r = 0; r < 2; r++) {
        printf("%d\n", m[r][1]);
    }
    return 0;
}
```

### 32. Four quick checks `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-72](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-72)

1. Declare a 4 × 5 integer matrix.
2. Print all the elements of row 2 of that matrix.
3. What is the sum of all the elements of `{{2, 4}, {6, 8}}`?
4. Which expression gives the bottom-right cell of a 10 × 10 matrix `a`?

### 33. Read and print `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-73](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-73)

Write a complete program that reads 12 integers into `int a[3][4]` and prints the matrix, one row per line, with `%3d`. Then print `a[1][2]`. Test it with `12 15 14 13 20 18 19 21 10 11 9 12`, with 12 zeros, and with negative numbers.

> **Hint:**
> The same two loops twice: once with `scanf("%d", &a[r][c])`, once with `printf("%3d", a[r][c])`. The `printf("\n")` goes after the inner loop.

### 34. The thermal chamber `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-74](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-74)

A test chamber has 4 shelves with 5 temperature sensors each. The controller reads 20 ADC values (0 to 1023), row by row. Write a complete program that:

1. reads the 20 values into `int grid[4][5]`, and prints `INVALID` and stops if a value is outside 0 to 1023;
2. prints the average of every row with one decimal: `ROW r AVG x`;
3. prints the largest value and its position: `MAX v AT r c` (the first one, if it appears twice);
4. prints how many values are above 900: `ALARMS n`.

Test it with this input, with 20 zeros, and with one value of 1024.

```text
812 845 870 901 856
790 900 915 880 833
760 805 950 1002 841
701 744 768 799 823
```

> **Hint:**
> Start `max` from `grid[0][0]`, not from 0. Reset the row sum inside the outer loop. Use `>` (not `>=`) to keep the first maximum.

### 35. The averages keep growing `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-75](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-75)

This program should print the average of every row: 13.50, 19.50 and 10.50. Run it, explain the output, and fix it.

```c
#include <stdio.h>

#define ROWS 3
#define COLS 4

int main(void)
{
    int readings[ROWS][COLS] = {{12, 15, 14, 13},
                                {20, 18, 19, 21},
                                {10, 11,  9, 12}};
    int sum = 0;

    for (int r = 0; r < ROWS; r++) {
        for (int c = 0; c < COLS; c++) {
            sum += readings[r][c];
        }
        printf("%.2f\n", (double)sum / COLS);
    }
    return 0;
}
```

### 36. The largest value of every column `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-76](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-76)

Write a complete program that reads a 5 × 6 integer matrix and prints, for every column, the row index of its largest value. Test it with negative numbers only:

```text
-5 -12 -7 -30 -2 -9
-1 -20 -8 -4 -6 -15
-9 -3 -11 -25 -14 -8
-7 -18 -2 -10 -3 -1
-4 -6 -13 -5 -9 -11
```

> **Hint:**
> The column loop goes outside here, because the answer is per column. Remember the row of the best value so far, and start it at row 0, a real cell. A best value of 0 would never change with negative numbers.

### 37. Lab experiment 11: compare the diagonals `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-77](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-77)

Write a complete program that reads 100 integers into `int matrix[10][10]` (use `#define SIZE 10`) and prints `EQUAL` if the main diagonal and the secondary diagonal are equal position by position (`matrix[i][i]` against `matrix[i][SIZE - 1 - i]` in every row), and `NOT EQUAL` otherwise. Test it twice: with 100 zeros, and with the same input where `matrix[0][9]` is 5.

> **Hint:**
> Start a flag `equal = 1`. The first row whose two cells differ sets it to 0, and `break` leaves the loop.

### 38. Energy per shift `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-78](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-basic#c-9-78)

The matrix `hours[3][2]` holds how many hours each of three machines worked in each of two shifts: `{{8, 6}, {7.5, 0}, {4, 8}}`. The array `kilowatts` holds the power of each machine: 2.0, 5.0 and 1.5. Write a program that prints the energy used in each shift, in kWh.

> **Hint:**
> Energy is power times time. For one shift, walk down one column and multiply each cell by the power of its machine.

---

## Fundamentals (1-12)

### 1. Valid indexes `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-31](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-31)

For `int a[3][4];`, give the valid row indexes, the valid column indexes and the number of elements.

### 2. Read one element `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-32](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-32)

`int a[2][3] = {{2,4,6},{1,3,5}};` What is `a[1][2]`?

### 3. Partial initialization `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-33](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-33)

`int a[2][3] = {{7}};` What are `a[0][0]` and `a[1][2]`?

### 4. Row-by-row output `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-34](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-34)

Nested loops print `{{1,2},{3,4}}` with the row index in the outer loop and the column index in the inner loop. What is printed?

### 5. Sum all cells `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-35](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-35)

Find the sum of `{{3,-1,2},{5,0,4}}`. Show the row sums.

### 6. Main diagonal `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-36](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-36)

For `{{1,2,3},{4,5,6},{7,8,9}}`, give the condition for the main diagonal and its sum.

### 7. Secondary diagonal `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-37](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-37)

For the same matrix, give the condition for the secondary diagonal and its sum.

### 8. Fix an out-of-bounds loop `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-38](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-38)

`i` runs over the rows of `int a[3][4];`. Correct `for (int i = 0; i <= 3; i++)` and explain the problem.

### 9. A function parameter `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-39](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-39)

Declare a function `print_grid` that receives a 2D `int` array with 4 columns and the number of rows.

### 10. What comes next in memory? `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-40](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-40)

In `int a[2][4];`, which element is stored right after `a[0][3]`?

### 11. A zero-filled matrix `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-41](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-41)

Write one declaration of a 3 × 4 `int` matrix named `a` with all elements 0.

### 12. Transpose sizes `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-9-42](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-42)

A has 2 rows and 3 columns. What is the size of its transpose B? Write `B[j][i]` in terms of A.

---

## Programs: basic and intermediate (13-30)

### 13. Read and print a matrix `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-43](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-43)

Read 12 integers into a 3 × 4 matrix (row by row) and print its three rows on separate lines, the four numbers of a row separated by spaces.

Example input:

```text
1 2 3 4
5 6 7 8
9 10 11 12
```

Expected output:

```text
1 2 3 4
5 6 7 8
9 10 11 12
```

### 14. Sum every row `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-44](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-44)

Read a 4 × 3 matrix and print the sum of each row on a separate line.

Example input:

```text
1 2 3
4 5 6
7 8 9
10 11 12
```

Expected output:

```text
6
15
24
33
```

### 15. Sum every column `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-45](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-45)

Read a 3 × 4 matrix and print the four column sums on one line, separated by spaces.

Example input:

```text
1 2 3 4
5 6 7 8
9 10 11 12
```

Expected output:

```text
15 18 21 24
```

### 16. Minimum and maximum `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-46](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-46)

Read a 3 × 3 matrix and print the minimum and then the maximum. Negative values are allowed.

Example input:

```text
4 -2 7
0 9 -5
3 8 1
```

Expected output:

```text
-5 9
```

### 17. Count above a threshold `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-47](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-47)

Read a 4 × 5 matrix and then a number T. Print how many elements are strictly greater than T.

Example input:

```text
1 2 3 4 5
6 7 8 9 10
11 12 13 14 15
16 17 18 19 20
15
```

Expected output:

```text
5
```

### 18. Average and even count `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-48](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-48)

Read a 3 × 4 matrix (values from -1000 to 1000). Print the average with three decimals and the number of even elements.

Example input:

```text
1 2 3 4
5 6 7 8
9 10 11 12
```

Expected output:

```text
6.500 6
```

### 19. Row with the largest sum `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-49](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-49)

Read a 4 × 4 matrix. Print the index of the row with the largest sum and that sum. If rows tie, print the smallest index.

Example input:

```text
1 2 3 4
9 9 9 9
5 5 5 5
9 9 9 9
```

Expected output:

```text
1 36
```

### 20. Diagonal sums `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-50](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-50)

Read a 4 × 4 matrix. Print the sum of the main diagonal and the sum of the secondary diagonal, in that order.

Example input:

```text
1 2 3 4
5 6 7 8
9 10 11 12
13 14 15 16
```

Expected output:

```text
34 34
```

### 21. Transpose a rectangle `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-51](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-51)

Read a 2 × 3 matrix and print its 3 × 2 transpose: three lines with two numbers each.

Example input:

```text
1 2 3
4 5 6
```

Expected output:

```text
1 4
2 5
3 6
```

### 22. Add two matrices `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-52](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-52)

Read two 3 × 3 matrices A and B (9 numbers for A, then 9 for B). Print A + B as three rows.

Example input:

```text
1 2 3
4 5 6
7 8 9
9 8 7
6 5 4
3 2 1
```

Expected output:

```text
10 10 10
10 10 10
10 10 10
```

### 23. Multiply two matrices `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-53](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-53)

Read A, a 2 × 3 matrix, and B, a 3 × 2 matrix. Print their 2 × 2 product.

Example input:

```text
1 2 3
4 5 6
7 8
9 10
11 12
```

Expected output:

```text
58 64
139 154
```

### 24. Check symmetry `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-54](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-54)

Read a 4 × 4 matrix. Print YES if `a[i][j] == a[j][i]` for all cells, otherwise NO.

Example input:

```text
1 2 3 4
2 5 6 7
3 6 8 9
4 7 9 10
```

Expected output:

```text
YES
```

### 25. Check an identity matrix `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-55](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-55)

Read a 4 × 4 matrix. Print YES if the main diagonal is all 1 and every other cell is 0, otherwise NO.

Example input:

```text
1 0 0 0
0 1 0 0
0 0 1 0
0 0 0 1
```

Expected output:

```text
YES
```

### 26. First matching position `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-56](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-56)

Read a 3 × 4 matrix and then a target value. Print the row and column of the first cell (in row-by-row order) that holds the target, or `-1 -1` if it is not there.

Example input:

```text
5 3 8 1
7 3 9 2
4 6 3 0
3
```

Expected output:

```text
0 1
```

### 27. Strict local peaks `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-57](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-57)

Read a 5 × 5 matrix. Count the interior cells that are strictly greater than all eight neighbors. Cells on the edge cannot be peaks.

Example input:

```text
1 1 1 1 1
1 5 1 1 1
1 1 1 7 1
1 1 1 1 1
1 1 1 1 1
```

Expected output:

```text
2
```

### 28. Sum of the border `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-58](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-58)

Read a 4 × 5 matrix. Add up every cell on the border exactly once.

Example input:

```text
1 2 3 4 5
6 7 8 9 10
11 12 13 14 15
16 17 18 19 20
```

Expected output:

```text
147
```

### 29. Column with the largest sum `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-59](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-59)

Read a 3 × 4 matrix. Print the index of the column with the largest sum and that sum. Ties: the smallest index.

Example input:

```text
1 2 3 4
5 6 7 8
9 10 11 12
```

Expected output:

```text
3 24
```

### 30. Normalize every row `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-9-60](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-60)

Read a 3 × 4 matrix (values from -1000 to 1000). In each row, subtract the minimum of that row from every element, and print the result.

Example input:

```text
4 2 7 5
-1 3 0 2
10 10 10 10
```

Expected output:

```text
2 0 5 3
0 4 1 3
0 0 0 0
```

---

## Algorithm challenges (31-40)

### 31. Rotate a square matrix 90° `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-9-61](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-61)

Read N (1 to 20) and an N × N matrix. Rotate it 90 degrees clockwise in place, without a second N × N matrix, and print it.

Example input:

```text
2
1 2
3 4
```

Expected output:

```text
3 1
4 2
```

### 32. Spiral order `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-9-62](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-62)

Read R and C (1 to 20) and an R × C matrix. Print its elements clockwise in a spiral, starting from the top-left cell.

Example input:

```text
3 4
1 2 3 4
5 6 7 8
9 10 11 12
```

Expected output:

```text
1 2 3 4 8 12 11 10 9 5 6 7
```

### 33. Set matrix zeroes `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-9-63](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-63)

Read R and C (1 to 20) and an R × C matrix. If a cell was 0 at the start, set its whole row and its whole column to 0. Use O(1) extra space.

Example input:

```text
3 3
1 2 3
4 0 6
7 8 9
```

Expected output:

```text
1 0 3
0 0 0
7 0 9
```

### 34. Search a sorted matrix `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-9-64](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-64)

Read R and C (1 to 100), an R × C matrix whose rows and columns are nondecreasing, and a target. Print YES or NO. Search in O(R + C).

Example input:

```text
3 3
1 4 7
2 5 8
3 6 9
6
```

Expected output:

```text
YES
```

### 35. Number of islands `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-9-65](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-65)

Read R and C (1 to 30) and an R × C grid of 0 and 1. Count the islands: groups of 1-cells connected up, down, left or right.

Example input:

```text
3 4
1 1 0 0
0 1 0 1
0 0 0 1
```

Expected output:

```text
2
```

### 36. Largest square of ones `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-9-66](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-66)

Read R and C (1 to 100) and a matrix of 0 and 1. Print the area of the largest square made only of 1s. Use O(C) extra memory.

Example input:

```text
3 4
1 1 0 1
1 1 1 0
0 1 1 0
```

Expected output:

```text
4
```

### 37. Rectangle sums `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-9-67](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-67)

Read R and C (1 to 50), the matrix, then Q (1 to 100) and Q rectangles `r1 c1 r2 c2` (corners included). Print the sum of each rectangle, using a prefix-sum table.

Example input:

```text
3 3
1 2 3
4 5 6
7 8 9
2
0 0 1 1
1 1 2 2
```

Expected output:

```text
12
28
```

### 38. One step of the Game of Life `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-9-68](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-68)

Read R and C (1 to 20) and a grid of 0 (dead) and 1 (alive). Compute one generation, all cells at once: a live cell stays alive with 2 or 3 live neighbors; a dead cell comes alive with exactly 3. Cells outside the grid are dead.

Example input:

```text
3 3
0 1 0
0 1 0
0 1 0
```

Expected output:

```text
0 0 0
1 1 1
0 0 0
```

### 39. Minimum path sum `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-9-69](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-69)

Read R and C (1 to 100) and costs from 0 to 100. Start at the top-left cell and move only right or down to the bottom-right cell. Print the smallest possible sum of the costs on the path, both ends included.

Example input:

```text
3 3
1 3 1
1 5 1
4 2 1
```

Expected output:

```text
7
```

### 40. Longest increasing path `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-9-70](https://teach.tom-cohen.com/courses/c-programming/two-d-arrays/practice-advanced#c-9-70)

Read R and C (1 to 30) and a grid of integers. Moving up, down, left or right, and only to a strictly larger value, find the length of the longest path.

Example input:

```text
3 3
9 9 4
6 6 8
2 1 1
```

Expected output:

```text
4
```

---

## Unmatched Local `.c` Files in This Folder

- [15.c](./15.c) — Empty placeholder file (0 bytes).
