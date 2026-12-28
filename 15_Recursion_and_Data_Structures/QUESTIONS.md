# Unit 15 — Recursion and Data Structures — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [תרגול: רקורסיה, רשימות, עצים ומיון מהיר](https://teach.tom-cohen.com/courses/c-programming/recursion/practice)

**Summary:** 27 questions | 0 solved | 27 missing

---

## Basic

### What does the function compute `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u15-01](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-01)

Trace `mystery(3704)`. What is printed, and what does the function compute?

```c
#include <stdio.h>

int mystery(int n) {
    if (n < 10) {
        return n;
    }
    return n % 10 + mystery(n / 10);
}

int main(void) {
    printf("%d\n", mystery(3704));
    return 0;
}
```

### A recursion that does not stop `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u15-02](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-02)

This function should print a countdown for a test bench. For `countdown(3)` it works. For `countdown(-1)` the program is stopped by the operating system. Explain why and fix it.

```c
void countdown(int n) {
    if (n == 0) {
        printf("start\n");
        return;
    }
    printf("%d ", n);
    countdown(n - 1);
}
```

> **Hint:**
> Write down the values of n after -1. Is one of them 0?

### Two machines that meet `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u15-03](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-03)

Machine A finishes a cycle every 48 seconds, machine B every 18 seconds. They start together. Trace `gcd(48, 18)` on paper. Then write a program that prints after how many seconds they start a cycle together again, which is the least common multiple $a / \gcd(a, b) \cdot b$.

### Trace a stack `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u15-04](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-04)

A stack is empty. These operations run in order: push 5, push 8, pop, push 2, push 9, pop, pop. Which values are popped, in which order, and what is left in the stack?

### Indexes in a ring buffer `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u15-05](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-05)

A queue is stored in an array of 4 cells. `head` is the index of the oldest value, `count` the number of values. Both start at 0. A new value goes to `(head + count) % 4`. Run on paper: put 11, put 12, put 13, get, get, put 14, put 15. Give the contents of the four cells, `head` and `count`.

### Draw the search tree `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u15-06](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-06)

Insert 40, 25, 60, 10, 30, 55, 28 into an empty binary search tree, in this order. Which node is the parent of 28? How many nodes does a search for 28 visit? In what order does an in-order traversal print the values?

### Merge two runs by hand `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u15-07](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-07)

Merge the sorted runs 3 9 14 20 and 5 7 21 30. How many comparisons between two values are made?

### One partition by hand `[basic]`
**Solution:** ❌ Missing  
**Source:** [c-u15-08](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-08)

Run the `partition` function from the lesson, with the last value as the pivot, on 9 4 7 1 8 5. Give the array after it finishes and the index of the pivot.

---

## Advanced

### A power with few multiplications `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u15-09](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-09)

Write a recursive function `power(x, n)` for a whole number `n` from 0 up. Use $x^n = (x^{n/2})^2$ for even `n` and $x^n = x \cdot x^{n-1}$ for odd `n`. Count the multiplications for $1.05^{40}$, the growth of a sum at 5% a year over 40 years. A simple loop needs 40.

> **Hint:**
> Store power(x, n / 2) in a variable. If you write power(x, n / 2) * power(x, n / 2), you compute it twice.

### Largest value by halves `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u15-10](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-10)

Write `int maxOf(const int a[], int from, int to)` that returns the largest value in `a[from..to-1]`. Split the range in two, find the largest in each half with the same function, and return the larger of the two. Test it on 21, 35, 18, 42, 27.

### A part code that reads the same both ways `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u15-11](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-11)

Write a recursive function that returns 1 if a string reads the same from both sides. Use two indexes, `left` and `right`. Test `A17371A`, `AB12` and an empty string.

### Check the brackets in a line of code (LeetCode 20) `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u15-12](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-12)

An editor marks a line in which the brackets do not match. Write a function that receives a string and returns 1 if every `(`, `[` and `{` is closed by the right bracket in the right order. Other characters are ignored.

> **Hint:**
> When a closing bracket arrives, it must match the last bracket that was opened and not closed yet. Which structure gives the last item first?

### A calculator without parentheses `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u15-13](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-13)

In postfix notation the operator comes after its two operands: `3 4 + 2 *` means (3 + 4) * 2. Some calculators work this way. Write a program that evaluates such an expression with a stack. Test `3 4 + 2 *` and `20 5 3 - /`.

> **Hint:**
> The first value popped is the right operand.

### A queue of print jobs `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u15-14](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-14)

A print server receives jobs and prints them in the order of arrival. Write a queue as a linked list with `front` and `back` pointers and the functions `enqueue` and `dequeue`. Add jobs 101 (4 pages), 102 (12 pages) and 103 (1 page), take one out, add job 104 (7 pages), then empty the queue.

> **Hint:**
> When the last job leaves, front becomes NULL. What must happen to back?

### Print a list from the end `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u15-15](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-15)

A singly linked list of events can only be followed forward. Write a recursive function that prints the list from the last event to the first, and a recursive function that returns the length of the list.

### Height of a tree (LeetCode 104) `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u15-16](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-16)

Write two recursive functions for a binary search tree: `countNodes` and `height`, where the height is the number of nodes on the longest path from the root down. Build the tree from question 6 and a second tree by inserting the same values in sorted order. Compare the heights.

### Smallest and largest in a search tree `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u15-17](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-17)

A stock system keeps part numbers in a binary search tree. Write `minValue` and `maxValue` without visiting every node. How many nodes does each visit in the tree from question 6?

> **Hint:**
> Where can a value smaller than the root be?

### Keep the order of arrival `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u15-18](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-18)

Orders arrive with a number and a priority from 1 (urgent) to 3. Sort them by priority with merge sort. Orders with the same priority must stay in the order of arrival. Which operator in `merge` decides this?

### Median of noisy readings `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u15-19](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-19)

A distance sensor returned 120, 118, 121, 540, 119, 117, 122 cm. The 540 is a false reading. Sort the readings with quicksort, then print the average and the median. Which one describes the distance better?

### Remove from a doubly linked list `[advanced]`
**Solution:** ❌ Missing  
**Source:** [c-u15-26](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-26)

A device menu is a doubly linked list with a `head` and a `tail`. Write `removeNode(list, n)`, which removes node `n` in one step, without walking the list. Test it on 10, 20, 30, 40: remove a middle node, the first, the last, and then the only one left. After every step print the list forwards and backwards.

> **Hint:**
> There are two neighbours to repair. When a neighbour is missing, `head` or `tail` changes instead.

---

## Challenge

### Every combination of switches `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u15-20](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-20)

A test bench must try every on/off combination of `n` switches. Write a recursive function that prints all combinations as strings of 0 and 1. For 3 switches there are 8 lines. How many lines are there for 10 switches?

> **Hint:**
> Set the current switch to 0 and solve for the switches after it. Then set it to 1 and do the same.

### Merge two sorted lists (LeetCode 21) `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u15-21](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-21)

Two loggers each keep a sorted linked list of time stamps. Write a recursive function that joins the two lists into one sorted list by changing only the `next` pointers, without creating nodes.

### A stack that knows its minimum (LeetCode 155) `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u15-22](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-22)

Write a stack of integers with `push`, `pop` and `getMin`, where `getMin` returns the smallest value in the stack without a loop.

> **Hint:**
> Store next to each value the minimum of the stack at the moment it was pushed.

### The k-th largest without a full sort (LeetCode 215) `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u15-23](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-23)

Find the k-th largest value of an unsorted array. Use `partition` from quicksort, but continue only into the side that holds the answer. Test k = 2 on 3, 2, 1, 5, 6, 4.

> **Hint:**
> In a sorted array of n values, the k-th largest is at index n - k. partition tells you the final index of one value.

### Is it a search tree (LeetCode 98) `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u15-24](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-24)

A program loads a binary tree from a file. Before searching in it, check that it is a valid binary search tree. A student compares each node only with its two children. Show a tree for which that check is wrong, and write a correct function.

> **Hint:**
> A node deep in the right side of the root must be larger than the root itself, in addition to being on the correct side of its parent.

### Sort a linked list (LeetCode 148) `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u15-25](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-25)

Sort a singly linked list with merge sort. A list has no index, so the middle must be found by walking. Explain why merge sort suits a linked list.

> **Hint:**
> Move one pointer by one node and another by two nodes. When the fast one reaches the end, the slow one is in the middle.

### A queue from two stacks (LeetCode 232) `[challenge]`
**Solution:** ❌ Missing  
**Source:** [c-u15-27](https://teach.tom-cohen.com/courses/c-programming/recursion/practice#c-u15-27)

Build a queue that uses only two stacks. `enqueue` adds a value and `dequeue` returns the oldest one. Test: add 1, 2, 3, remove one, add 4, remove the rest. How many times is a value moved from one stack to the other?

> **Hint:**
> Emptying one stack into another reverses the order.
