# Unit 10 — Sorting and Efficiency — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: מיון וחיפוש בינארי, שאלות קצרות](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic)
- [תרגול: מיון, תוכניות ואתגרים](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced)
- [תרגול: מיון, 10 שאלות אתגר](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges)

**Summary:** 91 questions | 2 solved | 89 missing

---

## Sorted order

### 1. Ascending order `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-01](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-01)

What is `[5, 1, 4, 2]` after **sorting** (מיון) in ascending order?

### 2. Descending order `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-02](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-02)

What is `[3, 7, 3, 1]` after sorting in descending order?

---

## Selection sort

### 3. The first value selected `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-03](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-03)

Ascending **selection sort** (מיון בחירה) runs on `[8, 3, 6, 1]`. Which value does the first pass select?

### 4. After the first swap `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-04](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-04)

What is `[8, 3, 6, 1]` after the first swap of selection sort?

### 5. After the first pass `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-05](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-05)

What is `[4, 2, 5, 1]` after the first pass of selection sort?

### 6. The sorted part `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-06](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-06)

After pass `i` of selection sort (counting from 0), which part of the array is already in its final order?

### 7. Comparisons for 5 elements `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-07](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-07)

How many comparisons does selection sort make on 5 elements?

### 8. Worst-case time `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-08](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-08)

What is the worst-case **time complexity** (סיבוכיות זמן) of selection sort on n items?

### 9. Extra space `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-09](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-09)

How much extra memory does in-place selection sort need?

### 10. Outer passes for n = 7 `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-10](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-10)

How many outer passes does standard selection sort make when n = 7?

---

## Insertion sort, and the two sorts compared

### 11. Insert 2 `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-11](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-11)

**Insertion sort** (מיון הכנסה) inserts the key 2 into the sorted part `[1, 4, 7]`. What is the result?

### 12. Sort [5, 2, 4] `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-12](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-12)

What is `[5, 2, 4]` after insertion sort? Show each pass.

### 13. Best case `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-13](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-13)

What is the best-case time complexity of insertion sort on an array that is already sorted?

### 14. Worst case `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-14](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-14)

What is the worst-case time complexity of insertion sort?

### 15. Which one is stable? `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-15](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-15)

In their usual textbook forms, which of selection sort and insertion sort is a **stable sort** (מיון יציב)?

### 16. Comparisons on sorted input `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-16](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-16)

Insertion sort runs on `[1, 2, 3, 4]`, and each insertion checks the value before the key once. How many comparisons does it make?

### 17. Does selection sort adapt? `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-17](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-17)

Does selection sort make fewer comparisons when the input is already sorted?

---

## Merging

### 18. Merge two arrays `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-18](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-18)

**Merge** (מיזוג) the sorted arrays `[1, 4, 8]` and `[2, 3, 9]`.

### 19. Time to merge `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-19](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-19)

What is the time complexity of merging two sorted arrays of lengths n and m?

### 20. The first value out `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-20](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-20)

Merging `[2, 6]` and `[1, 7]`: which value is copied first?

---

## Medians, counting and swaps

### 21. Median of five `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-21](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-21)

What is the **median** (חציון) of the sorted array `[1, 3, 5, 7, 9]`?

### 22. Median of four `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-22](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-22)

What is the median of the sorted array `[2, 4, 6, 8]`?

### 23. Distinct values `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-23](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-23)

How many distinct values does the sorted array `[1, 1, 2, 2, 2, 4]` have?

### 24. The bubble-sort condition `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-24](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-24)

Write the condition for swapping two neighbours in an ascending bubble sort.

### 25. Most swaps in selection sort `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-25](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-25)

Selection sort makes at most one swap per pass. What is the largest number of swaps it can make on n elements?

---

## Applications

### 26. A calibration queue `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-26](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-26)

A calibration queue holds the times `[12, 8, 15, 9]`, in minutes. Give them in ascending order.

### 27. The third merged value `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-27](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-27)

The sorted queues `[3, 8, 12]` and `[4, 7]` are merged. What is the third value of the result?

### 28. Where the key goes `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-28](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-28)

Insertion sort shifts the values that are greater than the key. Where is the key written afterwards?

### 29. Comparisons for n = 10 `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-29](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-29)

How many comparisons does selection sort make for n = 10?

### 30. A small, nearly sorted list `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-30](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-30)

For a small list that is nearly sorted, which is the better choice, insertion sort or selection sort? Why?

---

## Binary search (31-39)

### 31. Trace a search that succeeds `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-81](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-81)

Binary search looks for 14 in the sorted array `8 12 14 15 18 20 21 30`. Write `lo`, `hi`, `mid` and `a[mid]` for every look. How many looks does it make?

### 32. Trace a search that fails `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-82](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-82)

Binary search looks for 31 in `8 12 14 15 18 20 21 30`. Trace every look. What are `lo` and `hi` when the loop ends, and what does the function return?

### 33. The king in a sorted suit `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-83](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-83)

The 13 cards of one suit are sorted: ace (1) to king (13), at indexes 0 to 12. You look for the king with binary search, cutting at `mid = (lo + hi) / 2` every time. Which cards do you see at the cuts?

### 34. The most looks `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-84](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-84)

At most how many looks does binary search need for 16 values? For 100? For 5000? How many does linear search need in the worst case?

### 35. One character too few `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-85](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-85)

This search has `lo < hi` instead of `lo <= hi`:

```c
int lo = 0, hi = n - 1;
while (lo < hi) {
    int mid = (lo + hi) / 2;
    if (a[mid] == target)
        return mid;
    if (a[mid] < target)
        lo = mid + 1;
    else
        hi = mid - 1;
}
return -1;
```

Which of the values in `8 12 14 15 18 20 21 30` does it fail to find? Explain why.

### 36. Read, sort, search `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-86](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-86)

Write a program that reads 10 readings and then a target. It sorts the readings with insertion sort, prints them, and prints the index of the target in the sorted array with a binary search, or `not found`.

Example input:

```text
31 12 25 8 40 17 3 29 12 22
29
```

Expected output:

```text
3 8 12 12 17 22 25 29 31 40
index 7
```

### 37. Looks for every value `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-87](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-87)

Write a function `int binaryLooks(const int a[], int n, int target)` that returns the number of looks a binary search makes. Print it for each of the eight values of `8 12 14 15 18 20 21 30`, and the average with three decimals.

### 38. Where a new threshold goes `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-88](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-88)

A battery charger keeps 10 charge thresholds in ascending order. Read them, then a value `x`. Print the index of the first threshold that is greater than or equal to `x`, or 10 if every threshold is smaller. That is also the index where `x` would be inserted to keep the array sorted. Use a binary search, not a loop over all values.

Based on LeetCode 35, Search Insert Position (Easy).

Example input:

```text
10 20 30 40 50 60 70 80 90 100
17
```

Expected output:

```text
1
```

### 39. Square root without sqrt `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-89](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-89)

Read an integer `x` from 0 to 2,000,000,000 and print the largest integer `r` with `r * r <= x`, without `sqrt` and without a loop that tries every `r`.

Based on LeetCode 69, Sqrt(x) (Easy).

Example input:

```text
17
```

Expected output:

```text
4
```

---

## From the lessons (40-41)

### 40. Selection sort on 6 3 8 3 `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-90](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-90)

Tom's task 1 from the selection sort lesson. Sort `6 3 8 3` with selection sort. For each pass, give the index of the minimum and the array after the pass. Which of the two 3s is selected in pass 0?

### 41. Place the key 4 `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-91](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-basic#c-10-91)

Tom's task 2 from the insertion sort lesson. In `2 5 7 4 9` the sorted part is `2 5 7` and the key is `a[3] = 4`. Which values shift, where does the key go, and what is the array after this insertion?

---

## Fundamentals (1-12)

### 1. Selection sort, first pass `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-31](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-31)

Give `[7, 2, 5, 1]` after the first pass of ascending **selection sort** (מיון בחירה).

### 2. One insertion step `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-32](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-32)

The sorted part is `[2, 5, 8]` and the next key is 4. Show the sorted part after **insertion sort** (מיון הכנסה) inserts the key.

### 3. Comparisons for six elements `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-33](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-33)

How many comparisons does ordinary selection sort make on six elements, whatever their order?

### 4. Stability `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-34](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-34)

Explain what a **stable sort** (מיון יציב) is, using two records that have the same key but different original positions.

### 5. Time and space of selection sort `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-35](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-35)

State the worst-case **time complexity** (סיבוכיות זמן) and the extra space of in-place selection sort.

### 6. Insertion sort, best case `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-36](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-36)

What is the best-case time of insertion sort on an array that is already sorted, and why?

### 7. Swaps or shifts `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-37](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-37)

Which algorithm makes at most n − 1 swaps: selection sort or insertion sort?

### 8. Detect an unsorted pair `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-38](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-38)

When you check that an array is in ascending order, which condition shows a pair of neighbours in the wrong order?

### 9. Insert the key 2 `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-39](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-39)

Starting from `[3, 7, 9, 2]`, give the array right after insertion sort inserts the key 2.

### 10. Binary search needs sorted data `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-40](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-40)

What must be true of an array before you run an ordinary **binary search** (חיפוש בינארי) on it?

### 11. Merge with duplicates `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-41](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-41)

**Merge** (מיזוג) `[1, 4, 6]` and `[2, 2, 8]` into one ascending sequence.

### 12. Equal keys in insertion sort `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-10-42](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-42)

When stable insertion sort compares the key with an equal value before it, should it shift that value right? Explain.

---

## Programs: basic and intermediate (13-30)

### 13. Selection sort, ascending `[advanced]`
**Solution:** [13.c](../09_2D_Arrays/13.c) *(stored in `09_2D_Arrays/`)*  
**Source:** [c-10-43](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-43)

Read exactly eight integers and print them in nondecreasing order using selection sort.

### 14. Insertion sort, ascending `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-44](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-44)

Read exactly eight integers and print them in nondecreasing order using insertion sort.

### 15. Selection sort, descending `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-45](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-45)

Read eight integers and use selection sort to print them in nonincreasing order, largest to smallest.

### 16. Count the work of selection sort `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-46](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-46)

Read eight integers and sort them with selection sort. Print the number of comparisons between elements and the number of real swaps (do not count a swap of a value with itself).

Output: `comparisons swaps`

### 17. Count the shifts of insertion sort `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-47](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-47)

Read eight integers and sort them with insertion sort. Count how many times an element is shifted one position to the right, and print that count.

### 18. Stable sort by absolute value `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-48](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-48)

Read eight integers between −1000 and 1000. Sort them by increasing absolute value with insertion sort, and keep the original order of values that have the same absolute value.

### 19. Sort part of the array `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-49](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-49)

Read ten integers, then two indexes L and R (0 ≤ L ≤ R < 10). Insertion-sort only positions L to R; every other cell keeps its value. Print the ten integers.

### 20. Merge two sorted arrays `[advanced]`
**Solution:** [14.c](../09_2D_Arrays/14.c) *(stored in `09_2D_Arrays/` — also uses insertion sort inside `getNsort`)*  
**Source:** [c-10-50](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-50)

Read two sorted arrays of five integers each. Merge them without sorting again and print the ten values in ascending order.

### 21. Remove repeated values `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-51](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-51)

Read ten integers in nondecreasing order. Print each distinct value once, in ascending order, on one line.

### 22. The Kth smallest value `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-52](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-52)

Read nine integers, then K (1 to 9). Sort with insertion sort and print the Kth smallest value, counting duplicates.

### 23. Median of nine values `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-53](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-53)

Read nine integers, sort them with insertion sort and print the **median** (חציון), the fifth value in sorted order.

### 24. First and last occurrence `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-54](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-54)

Read ten integers, then a target. Sort ascending, then use two binary searches to print the first and the last index of the target in the sorted array, or `-1 -1` when it is not there.

### 25. Frequency table `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-55](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-55)

Read ten integers and sort them in ascending order. Print each distinct value and how many times it appears, one value per line.

### 26. Stable sort of records `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-56](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-56)

Read eight pairs `key id`. Sort them by key in ascending order with stable insertion sort, and print the ids in the sorted order on one line.

### 27. Sort by score, then by id `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-57](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-57)

Read eight pairs `id score`. Sort by score in descending order; when two scores are equal, the smaller id comes first. Print the pairs in that order, one per line.

### 28. Even values before odd values `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-58](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-58)

Read eight integers between 0 and 1000. Print the even values in ascending order, then the odd values in ascending order.

### 29. Sort by distance to a target `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-59](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-59)

Read eight integers between −1000 and 1000, then a target in the same range. Sort by increasing distance from the target, `abs(value - target)`; at the same distance, the smaller value comes first.

### 30. Two values with a given sum `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-10-60](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-60)

Read ten integers between −1000 and 1000, then a target. Find two values x ≤ y at two different positions with x + y equal to the target. If there are several pairs, print the one with the smallest x (the lexicographically smallest pair). Print `NONE` when there is no pair.

---

## Algorithm challenges (31-40)

### 31. Sort three values in one pass `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-61](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-61)

Read N (1 to 100) and N values, each 0, 1 or 2. Sort them in O(N) time with O(1) extra space, using three regions in the array.

Example input:

```text
6
2 0 2 1 1 0
```

Expected output:

```text
0 0 1 1 2 2
```

### 32. Squares of a sorted array `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-62](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-62)

Read N (1 to 100) and N integers in nondecreasing order, each between −1000 and 1000. Print their squares in nondecreasing order, in O(N) time.

Example input:

```text
5
-4 -1 0 3 10
```

Expected output:

```text
0 1 9 16 100
```

### 33. Three values that sum to zero `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-63](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-63)

Read N (3 to 50) and N integers between −100 and 100. Print every distinct triple a ≤ b ≤ c of values from different positions with a + b + c = 0, in lexicographic order. First print the number of triples, then one triple per line.

Example input:

```text
6
-1 0 1 2 -1 -4
```

Expected output:

```text
2
-1 -1 2
-1 0 1
```

### 34. Merge overlapping intervals `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-64](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-64)

Read N (1 to 100) intervals `start end` with start ≤ end. Sort them by start, then merge intervals that overlap or touch (the next start ≤ the current end). Print the number of merged intervals, then one interval per line.

Example input:

```text
4
1 3
2 6
8 10
10 13
```

Expected output:

```text
2
1 6
8 13
```

### 35. The Kth largest value with Quickselect `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-65](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-65)

Read N (1 to 100), K (1 to N) and N integers. Find the Kth largest value, counting duplicates, with in-place partition-based Quickselect, in expected O(N) time.

Example input:

```text
6 2
3 2 1 5 6 4
```

Expected output:

```text
5
```

### 36. Count inversions `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-66](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-66)

Read N (1 to 1000) and N integers. Count the index pairs i < j with a[i] > a[j], using merge sort in O(N log N).

Example input:

```text
5
2 4 1 3 5
```

Expected output:

```text
3
```

### 37. Minimum swaps to sort `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-67](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-67)

Read N (1 to 100) distinct integers. Print the smallest number of swaps of two positions that sorts them in ascending order.

Example input:

```text
4
4 3 2 1
```

Expected output:

```text
2
```

### 38. The largest number from pieces `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-68](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-68)

Read N (1 to 20) integers between 0 and 1000. Arrange their decimal digits, number by number, so that writing them one after another gives the largest possible number. Print 0 when all the numbers are 0.

Example input:

```text
5
3 30 34 5 9
```

Expected output:

```text
9534330
```

### 39. Count the smaller values to the right `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-69](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-69)

Read N (1 to 100) integers. For every index, print how many later elements are strictly smaller than the element at that index. Use a modified merge sort, O(N log N).

Example input:

```text
5
5 2 6 1 4
```

Expected output:

```text
3 1 2 0 0
```

### 40. Median of two sorted arrays `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-70](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-advanced#c-10-70)

Read N and M (0 to 100, with N + M > 0), then N values in ascending order and M values in ascending order. Print the median of all N + M values with three decimals, using a binary search on the shorter array, O(log(min(N, M) + 1)).

Example input:

```text
2 1
1 3
2
```

Expected output:

```text
2.000
```

---

## תרגול: מיון, 10 שאלות אתגר

### 1. Two words with the same letters `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-71](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-71)

Read two words of lowercase English letters, each up to 50 letters. Print `YES` if one word is an **anagram** of the other (the same letters, each used the same number of times, in any order), otherwise `NO`.

Based on LeetCode 242, Valid Anagram (Easy).

Example input:

```text
listen silent
```

Expected output:

```text
YES
```

### 2. The closest pairs of readings `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-72](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-72)

Read N (2 to 100) and N different integer readings. Print the smallest difference between any two readings, then every pair of readings with that difference: one pair per line, the smaller value first, the pairs in ascending order.

Based on LeetCode 1200, Minimum Absolute Difference (Easy).

Example input:

```text
6
21 18 25 19 30 26
```

Expected output:

```text
1
18 19
25 26
```

### 3. Merge into the first array `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-73](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-73)

Read M (0 to 100) and M integers in nondecreasing order, then N (0 to 100) and N integers in nondecreasing order; M + N is at least 1. The first array is declared with room for 200 values. Merge the second array **into the first one**, without a third array, so that the first M + N cells hold all the values in nondecreasing order. Print them.

Based on LeetCode 88, Merge Sorted Array (Easy).

Example input:

```text
4
2 5 8 12
3
1 6 9
```

Expected output:

```text
1 2 5 6 8 9 12
```

### 4. Sensors that reported on both days `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-74](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-74)

On each of two days the lab logs the ids of the sensors that sent data; an id can appear several times. Read N (1 to 100) and N ids for day 1, then M (1 to 100) and M ids for day 2. Print each id that appears on both days once, in ascending order and separated by spaces, or `NONE` if there is none.

Based on LeetCode 349, Intersection of Two Arrays (Easy).

Example input:

```text
6
104 101 107 103 101 110
5
107 102 101 107 111
```

Expected output:

```text
101 107
```

### 5. The h-index `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-75](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-75)

A researcher's **h-index** is the largest h such that h of their papers have at least h citations each. Read N (1 to 100) and the citation counts of N papers (0 to 1000). Print the h-index.

Based on LeetCode 274, H-Index (Medium).

Example input:

```text
5
3 0 6 1 5
```

Expected output:

```text
3
```

### 6. The longest run of consecutive numbers `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-76](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-76)

Read N (1 to 100) and N integers in any order; values may repeat. Print the length of the longest group of values that are consecutive integers (for example 2, 3, 4, 5). A value that repeats counts once.

Based on LeetCode 128, Longest Consecutive Sequence (Medium).

Example input:

```text
8
12 3 11 4 13 2 20 14
```

Expected output:

```text
4
```

### 7. Set all thermostats to one temperature `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-77](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-77)

N thermostats (1 to 100) are set to integer temperatures. One button press changes one thermostat by 1 degree, up or down. Read N and the N settings. Print the temperature that makes all the settings equal with the fewest presses, then the number of presses. If several temperatures need the same fewest presses, print the lowest one.

Based on LeetCode 462, Minimum Moves to Equal Array Elements II (Medium).

Example input:

```text
5
22 19 24 21 26
```

Expected output:

```text
22 10
```

### 8. The fewest trolleys `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-78](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-78)

N devices (1 to 100) must be moved to the lab on trolleys. A trolley carries at most two devices, and their total weight must be at most L kg. Read N and L, then the N weights (each from 1 to L). Print the smallest number of trolleys.

Based on LeetCode 881, Boats to Save People (Medium).

Example input:

```text
6 10
7 3 5 6 2 9
```

Expected output:

```text
4
```

### 9. Search a circular buffer `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-79](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-79)

A data logger keeps N readings (1 to 100), all different, in a **circular buffer**: they are in ascending order, but the oldest reading is not necessarily in cell 0, so the array is a sorted list rotated by an unknown number of places (for example `40 45 50 10 15 20 30`). Read N, the N values in the order they are stored, and a target. Print the index of the target, or `-1` if it is not there, in O(log N) time.

Based on LeetCode 33, Search in Rotated Sorted Array (Medium).

Example input:

```text
7
40 45 50 10 15 20 30
15
```

Expected output:

```text
4
```

### 10. How many technicians `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-10-80](https://teach.tom-cohen.com/courses/c-programming/sorting/practice-challenges#c-10-80)

N maintenance jobs (1 to 100) are planned for one day. Each job has a start and an end time in minutes after midnight, and the start is before the end. A technician does one job at a time; a job that ends at minute t and a job that starts at minute t can be done by the same technician. Read N and the N jobs (start and end on each line), and print the smallest number of technicians needed.

Based on LeetCode 253, Meeting Rooms II (Medium).

Example input:

```text
4
540 600
480 570
570 660
600 630
```

Expected output:

```text
2
```
