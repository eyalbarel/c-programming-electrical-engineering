# Master C Function Reference (`ALL_FUNCTIONS.md`)

Quick-reference index of all reusable helper functions extracted from course `.c` files and essential standard C library functions / templates across all 18 course units plus `Simulation_02`.

---

## Table of Contents

- [01 — Intro to C](01_Intro_to_C/FUNCTIONS.md) (4 entries)
- [02 — Variables and Arithmetic](02_Variables_and_Arithmetic/FUNCTIONS.md) (6 entries)
- [03 — Input and Output](03_Input_and_Output/FUNCTIONS.md) (5 entries)
- [04 — Conditions and Decisions](04_Conditions_and_Decisions/FUNCTIONS.md) (4 entries)
- [05 — Advanced Decisions and Testing](05_Advanced_Decisions_and_Testing/FUNCTIONS.md) (4 entries)
- [06 — Loops](06_Loops/FUNCTIONS.md) (5 entries)
- [07 — Functions](07_Functions/FUNCTIONS.md) (40 entries — 35 extracted, 5 templates)
- [08 — Arrays and Strings](08_Arrays_and_Strings/FUNCTIONS.md) (41 entries — 37 extracted, 4 templates)
- [09 — 2D Arrays](09_2D_Arrays/FUNCTIONS.md) (7 entries — 3 extracted, 4 templates)
- [10 — Sorting and Efficiency](10_Sorting_and_Efficiency/FUNCTIONS.md) (5 entries)
- [11 — String and Char Libraries](11_String_and_Char_Libraries/FUNCTIONS.md) (8 entries)
- [12 — Pointers and Addresses](12_Pointers_and_Addresses/FUNCTIONS.md) (6 entries)
- [13 — Structs, Lists, and Bitfields](13_Structs_Lists_and_Bitfields/FUNCTIONS.md) (5 entries)
- [14 — Files](14_Files/FUNCTIONS.md) (6 entries)
- [15 — Recursion and Data Structures](15_Recursion_and_Data_Structures/FUNCTIONS.md) (6 entries)
- [16 — AI Coding Assistant](16_AI_Coding_Assistant/FUNCTIONS.md) (3 entries)
- [17 — C Lab 18 Experiments](17_C_Lab_18_Experiments/FUNCTIONS.md) (5 entries)
- [18 — About the Course](18_About_the_Course/FUNCTIONS.md) (3 entries)
- [Simulation 02](Simulation_02/FUNCTIONS.md) (5 entries — 3 extracted, 2 templates)

---

## All Functions & Templates (Searchable Index)

| Chapter | Function Signature | Purpose | Source File |
| --- | --- | --- | --- |
| [01_Intro_to_C](01_Intro_to_C/FUNCTIONS.md) | `int printf(const char *format, ...)` | Print formatted output to `stdout` | `<stdio.h>` |
| [01_Intro_to_C](01_Intro_to_C/FUNCTIONS.md) | `int puts(const char *str)` | Print a string followed by `\n` | `<stdio.h>` |
| [01_Intro_to_C](01_Intro_to_C/FUNCTIONS.md) | `int putchar(int ch)` | Print a single character to `stdout` | `<stdio.h>` |
| [01_Intro_to_C](01_Intro_to_C/FUNCTIONS.md) | `size_t sizeof(type_or_expression)` | Get byte size of a type or variable | C Operator |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/FUNCTIONS.md) | `double pow(double base, double exp)` | Raise `base` to power `exp` | `<math.h>` |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/FUNCTIONS.md) | `double sqrt(double x)` | Square root of non-negative `x` | `<math.h>` |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/FUNCTIONS.md) | `int abs(int x)` / `double fabs(double x)` | Absolute value of `int` or `double` | `<stdlib.h>` / `<math.h>` |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/FUNCTIONS.md) | `double round(double x)` / `floor` / `ceil` | Round floating-point values | `<math.h>` |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/FUNCTIONS.md) | `void split_3_digits(unsigned int n, unsigned int *h, unsigned int *t, unsigned int *u)` | Split 3-digit integer into hundreds, tens, units | Chapter Template |
| [02_Variables_and_Arithmetic](02_Variables_and_Arithmetic/FUNCTIONS.md) | `void seconds_to_hms(int total_sec, int *h, int *m, int *s)` | Convert total seconds into H, M, S | Chapter Template |
| [03_Input_and_Output](03_Input_and_Output/FUNCTIONS.md) | `int scanf(const char *format, ...)` | Read formatted input from `stdin` | `<stdio.h>` |
| [03_Input_and_Output](03_Input_and_Output/FUNCTIONS.md) | `int scanf_s(const char *format, ...)` | Bounds-checked Windows `scanf` (size arg for `%c`/`%s`) | `<stdio.h>` |
| [03_Input_and_Output](03_Input_and_Output/FUNCTIONS.md) | `int getchar(void)` | Read a single character from `stdin` | `<stdio.h>` |
| [03_Input_and_Output](03_Input_and_Output/FUNCTIONS.md) | `void clear_input_buffer(void)` | Flush leftover characters up to `\n` / `EOF` | Chapter Template |
| [03_Input_and_Output](03_Input_and_Output/FUNCTIONS.md) | `int printf(const char *format, ...)` (specifiers) | Format specifiers cheat sheet (`%d`, `%.2f`, `%c`, `%s`) | `<stdio.h>` |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/FUNCTIONS.md) | `int is_leap_year(int year)` | Check whether a year is a leap year | Chapter Template |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/FUNCTIONS.md) | `int is_in_range(int value, int min, int max)` | Inclusive `[min, max]` range check | Chapter Template |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/FUNCTIONS.md) | `int clamp_int(int value, int min, int max)` | Clamp integer to `[min, max]` | Chapter Template |
| [04_Conditions_and_Decisions](04_Conditions_and_Decisions/FUNCTIONS.md) | `int max_of_two(int a, int b)` | Return larger of two integers (`?:`) | Chapter Template |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/FUNCTIONS.md) | `void assert(int expression)` | Runtime assertion for testing invariants | `<assert.h>` |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/FUNCTIONS.md) | `void classify_number(int n)` | Classify integer by sign and parity | Chapter Template |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/FUNCTIONS.md) | `int calculate_op(double a, char op, double b, double *result)` | `switch-case` arithmetic dispatcher with zero-divide guard | Chapter Template |
| [05_Advanced_Decisions_and_Testing](05_Advanced_Decisions_and_Testing/FUNCTIONS.md) | `int validate_range(int value, int low, int high)` | Boundary-value range guard | Chapter Template |
| [06_Loops](06_Loops/FUNCTIONS.md) | `int read_valid_range(int min, int max)` | `do-while` loop input validation in `[min, max]` | Chapter Template |
| [06_Loops](06_Loops/FUNCTIONS.md) | `int sum_1_to_n(unsigned int n)` | Sum integers from `1` to `n` | Chapter Template |
| [06_Loops](06_Loops/FUNCTIONS.md) | `int sum_even_to_n(unsigned int n)` | Sum even integers from `2` to `n` | Chapter Template |
| [06_Loops](06_Loops/FUNCTIONS.md) | `void print_multiplication_table(unsigned int n)` | Print `1..10` multiplication table for `n` | Chapter Template |
| [06_Loops](06_Loops/FUNCTIONS.md) | `unsigned long long factorial_iter(unsigned int n)` | Iterative factorial `n!` | Chapter Template |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int limit(int value, int high)` | Clamps `value` down to at most `high` | `07_Functions/q01.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int triple(int x)` | Returns three times `x` (`x * 3`) | `07_Functions/q02.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int square(int value)` | Returns the square of `value` (`value * value`) | `07_Functions/q03.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `void print_separator(void)` | Prints a 20-dash separator line | `07_Functions/q04.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `double average(int a, int b)` | Returns the floating-point mean of two integers without integer truncation | `07_Functions/q07.c`, `07_Functions/q08.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int is_valid_adc(int value)` | Checks whether a 10-bit ADC reading is within `[0, 1023]` | `07_Functions/q09.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int in_range_10_to_20(int value)` | Checks whether `value` lies in `[10, 20]` inclusive | `07_Functions/q10.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int is_temperature_safe(int temperature_c)` | Checks whether temperature in Celsius is at most `45` | `07_Functions/q11.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int sign(int x)` | Returns the sign of `x` using early returns | `07_Functions/q12.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int clamp(int value, int low, int high)` | Restricts `value` to the inclusive interval `[low, high]` | `07_Functions/q13.c`, `07_Functions/q18.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int absolute_value(int x)` | Computes `|x|` without `<stdlib.h>` (note: `INT_MIN` overflows signed `int`) | `07_Functions/q15.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int min3(int a, int b, int c)` | Returns the smallest of three integers | `07_Functions/q16.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int is_even(int x)` | Tests whether an integer is even | `07_Functions/q17.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `double celsius_to_fahrenheit(double celsius)` | Converts a temperature from Celsius to Fahrenheit | `07_Functions/q19.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int digit_count(int n)` | Counts the decimal digits of a non-negative integer (`0` returns `1`) | `07_Functions/q20.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int digit_sum(int n)` | Sums the decimal digits of a non-negative integer | `07_Functions/q21.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int is_prime(int n)` | Overflow-safe primality test using `i <= n / i` | `07_Functions/q22.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int gcd(int a, int b)` | Computes the greatest common divisor using Euclid's algorithm | `07_Functions/q23.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int power_int(int base, int exponent)` | Computes `base^exponent` iteratively for non-negative `exponent` | `07_Functions/q24.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int is_voltage_safe(int voltage_mv)` | Checks whether battery voltage is within `12000..14500` mV inclusive | `07_Functions/q25.c`, `07_Functions/q30.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int charge_current_ma(int voltage_mv)` | Returns charge current (`2000`, `1000`, or `0` mA) by voltage, or `-1` if negative | `07_Functions/q26.c`, `07_Functions/q30.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int is_valid_triangle(int a, int b, int c)` | Overflow-safe triangle inequality check using subtraction form | `07_Functions/q27.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `void print_triangle_type(int a, int b, int c)` | Prints `INVALID`, `EQUILATERAL`, `ISOSCELES`, or `SCALENE` | `07_Functions/q27.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `double calibrate_sensor(double raw, double offset, double numerator, double denominator)` | Applies linear offset and scale factor `(raw + offset) * numerator / denominator` | `07_Functions/q28.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `double add(double a, double b)` | Returns the sum `a + b` for the menu calculator | `07_Functions/q29.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `double subtract(double a, double b)` | Returns the difference `a - b` for the menu calculator | `07_Functions/q29.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `double multiply(double a, double b)` | Returns the product `a * b` for the menu calculator | `07_Functions/q29.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `double divide(double a, double b)` | Returns the quotient `a / b` (caller must guard `b != 0`) | `07_Functions/q29.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int twice(int value)` | Doubles a pass-by-value copy of `value` and returns it | `07_Functions/q31.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int fan_level(int temperature_c)` | Maps temperature (`<30`, `30..39`, `>=40`) to fan level `0`, `1`, or `2` | `07_Functions/q35.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `void print_level(int level)` | Prints `OFF`, `LOW`, or `HIGH` for a fan level code | `07_Functions/q35.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int in_range(int v, int low, int high)` | Checks whether `v` lies in `[low, high]` inclusive (repaired version) | `07_Functions/q36.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int debounced(int raw)` | `static`-state button debouncer that returns `1` after 3 consecutive `1`s (capped at 3) | `07_Functions/q37.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int add_water(int amount)` | Adds up to `amount` litres into a capped 200 L `static` tank and returns litres added | `07_Functions/q39.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int get_water(void)` | Returns the current water level stored in the file-scope `static` tank state | `07_Functions/q39.c` |
| [07_Functions](07_Functions/FUNCTIONS.md) | `void swap_ints(int *a, int *b)` | Swap two integers via pointers | Chapter Template |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int is_prime(int n)` | Check if integer `n` is prime | Chapter Template |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int gcd(int a, int b)` | Greatest common divisor (Euclid's algorithm) | Chapter Template |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int power_int(int base, int exp)` | Integer exponentiation `base^exp` | Chapter Template |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int rand_in_range(int min, int max)` | Random integer in `[min, max]` | `<stdlib.h>` / Template |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int check_even(void)` | Read 12 integers and count even numbers | `08_Arrays_and_Strings/17.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int check_array_max_min(void)` | Read 10 integers and print min and max | `08_Arrays_and_Strings/18.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int check_target(void)` | Read 10 integers and count occurrences of target | `08_Arrays_and_Strings/19.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int inverse(void)` | Read 7 integers and print in reverse order | `08_Arrays_and_Strings/20.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int coppy_array(void)` | Copy 6-element array into another and print | `08_Arrays_and_Strings/21.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int check_equal_array(void)` | Read two 5-element arrays and check equality | `08_Arrays_and_Strings/22.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_target(void)` | Find first and last index of target in 10 integers | `08_Arrays_and_Strings/23.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int next_val(int data[])` | Print 8 array elements in forward order | `08_Arrays_and_Strings/35.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int previous_val(int data[])` | Print 8 array elements (stored in reverse by caller) | `08_Arrays_and_Strings/36.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int array_range(int data[], int s, int e)` | Print array elements from index `s` to `e` | `08_Arrays_and_Strings/37.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int skip_ind(int data[])` | Print even-indexed elements (`0, 2, 4, 6, 8`) | `08_Arrays_and_Strings/38.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int check(int data[])` | Bubble-sort 8 integers ascending and print | `08_Arrays_and_Strings/46.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int read_array(int arr[], int size)` | Reads `size` integers via `scanf`, returning `1` on success or `0` on failure | `08_Arrays_and_Strings/` (14 files: `q15.c`, `q16.c`, `q24.c`, ... `q58.c`) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `void print_array(const int arr[], int size)` | Prints `size` integers space-separated on one line with no trailing space | `08_Arrays_and_Strings/q15.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int sum_array(const int arr[], int size)` | Returns the sum of all elements in an integer array | `08_Arrays_and_Strings/q16.c`, `08_Arrays_and_Strings/q28.c`, `08_Arrays_and_Strings/q29.c`, `08_Arrays_and_Strings/q58.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_min(const int arr[], int size)` | Returns the minimum element of a non-empty array (seeded from `arr[0]`) | `08_Arrays_and_Strings/q08.c`, `08_Arrays_and_Strings/q13.c`, `08_Arrays_and_Strings/q28.c`, `08_Arrays_and_Strings/q29.c`, `08_Arrays_and_Strings/q58.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_max(const int arr[], int size)` | Returns the maximum element of a non-empty array (seeded from `arr[0]`) | `08_Arrays_and_Strings/q13.c`, `08_Arrays_and_Strings/q26.c`, `08_Arrays_and_Strings/q28.c`, `08_Arrays_and_Strings/q29.c`, `08_Arrays_and_Strings/q58.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int count_occurrences(const int arr[], int size, int target)` | Counts how many elements in `arr` equal `target` | `08_Arrays_and_Strings/q09.c`, `08_Arrays_and_Strings/q13.c`, `08_Arrays_and_Strings/q28.c`, `08_Arrays_and_Strings/q29.c`, `08_Arrays_and_Strings/q58.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int is_nondecreasing(const int arr[], int size)` | Returns `1` if every element is `>=` the previous element | `08_Arrays_and_Strings/q24.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int longest_positive_run(const int arr[], int size)` | Returns the length of the longest consecutive run of values `> 0` | `08_Arrays_and_Strings/q25.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int has_value_below(const int arr[], int size, int limit)` | Checks whether any element in `arr` is strictly less than `limit` (`INT_MIN`-safe guard) | `08_Arrays_and_Strings/q26.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_max_below(const int arr[], int size, int limit)` | Returns the largest element strictly below `limit` (pair with `has_value_below`) | `08_Arrays_and_Strings/q26.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int is_valid_adc(int value)` | Checks whether a sample lies in `[ADC_MIN, ADC_MAX]` (`0..1023`) | `08_Arrays_and_Strings/q27.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int abs_value(int value)` | Returns `|value|` without `<stdlib.h>` (note: `INT_MIN` overflows signed `int`) | `08_Arrays_and_Strings/q33.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int max_adjacent_change(const int arr[], int size)` | Computes the maximum absolute step between consecutive elements | `08_Arrays_and_Strings/q33.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `void print_moving_average_3(const int arr[], int size)` | Prints 3-sample moving averages with 1 decimal place | `08_Arrays_and_Strings/q35.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_min_index(const int arr[], int size)` | Returns the first index of the minimum value in a non-empty array | `08_Arrays_and_Strings/q36.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_max_index(const int arr[], int size)` | Returns the first index of the maximum value in a non-empty array | `08_Arrays_and_Strings/q36.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_spike_fault_window(const int arr[], int size, int limit)` | Finds the first 5-sample window with at least 3 samples strictly above `limit` | `08_Arrays_and_Strings/q37.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int max_of(const int data[], int length)` | Repaired maximum finder seeded from `data[0]` (works on all-negative arrays) | `08_Arrays_and_Strings/q38.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `void print_adjacent_diffs(const int arr[], int size)` | Prints `arr[i] - arr[i - 1]` for `i = 1..size - 1` on one line | `08_Arrays_and_Strings/q47.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int manual_strlen(const char s[])` | Computes the length of a NUL-terminated string without `<string.h>` | `08_Arrays_and_Strings/q48.c`, `08_Arrays_and_Strings/q52.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `void strip_newline(char s[])` | Strips a trailing `'\n'` (and preceding `'\r'`, if present) from a `fgets` buffer | `08_Arrays_and_Strings/q41.c`, `08_Arrays_and_Strings/q49.c`, `08_Arrays_and_Strings/q52.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `void strip_and_drain(char s[])` | Strips trailing `'\n'`/`'\r'` and drains excess input through `'\n'`/`EOF` if a line overflowed the buffer | `08_Arrays_and_Strings/q50.c`, `08_Arrays_and_Strings/q51.c`, `08_Arrays_and_Strings/q56.c`, `08_Arrays_and_Strings/q58.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int is_palindrome(const char s[])` | Case-sensitive two-index palindrome check on a NUL-terminated string | `08_Arrays_and_Strings/q52.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_first(const int arr[], int size, int target)` | Early-return linear search for the first index equal to `target` | `08_Arrays_and_Strings/q53.c`, `08_Arrays_and_Strings/q58.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_last(const int arr[], int size, int target)` | Reverse linear search for the last index equal to `target` | `08_Arrays_and_Strings/q58.c` |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `void print_array(const int arr[], int size)` | Print integer array of length `size` | Chapter Template |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int array_sum(const int arr[], int size)` | Sum all elements of an integer array | Chapter Template |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `void reverse_array(int arr[], int size)` | Reverse an integer array in place | Chapter Template |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `char *fgets(char *str, int count, FILE *stream)` | Safely read a line of text into a buffer | `<stdio.h>` |
| [09_2D_Arrays](09_2D_Arrays/FUNCTIONS.md) | `int get_arr(int data[])` | Read 8 integers into `data` | `09_2D_Arrays/13.c` |
| [09_2D_Arrays](09_2D_Arrays/FUNCTIONS.md) | `int sort_list(int data[], int size)` | Selection sort ascending for `size` integers | `09_2D_Arrays/13.c` |
| [09_2D_Arrays](09_2D_Arrays/FUNCTIONS.md) | `void getNsort(int data[])` | Read 5 integers using online insertion sort | `09_2D_Arrays/14.c` |
| [09_2D_Arrays](09_2D_Arrays/FUNCTIONS.md) | `void print_matrix(int rows, int cols, const int mat[rows][cols])` | Print a 2D integer matrix | Chapter Template |
| [09_2D_Arrays](09_2D_Arrays/FUNCTIONS.md) | `int sum_matrix(int rows, int cols, const int mat[rows][cols])` | Sum all elements in a 2D matrix | Chapter Template |
| [09_2D_Arrays](09_2D_Arrays/FUNCTIONS.md) | `int sum_main_diagonal(int n, const int mat[n][n])` | Sum main diagonal of an `n x n` matrix | Chapter Template |
| [09_2D_Arrays](09_2D_Arrays/FUNCTIONS.md) | `void transpose_matrix(int rows, int cols, const int src[rows][cols], int dst[cols][rows])` | Transpose a `rows x cols` matrix | Chapter Template |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/FUNCTIONS.md) | `void bubble_sort(int arr[], int n)` | Bubble sort with early exit (`O(n^2)`) | Chapter Template |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/FUNCTIONS.md) | `void selection_sort(int arr[], int n)` | Selection sort (`O(n^2)`) | Chapter Template |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/FUNCTIONS.md) | `void insertion_sort(int arr[], int n)` | Insertion sort (`O(n^2)`, fast on nearly sorted data) | Chapter Template |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/FUNCTIONS.md) | `int binary_search(const int arr[], int n, int target)` | Iterative binary search (`O(log n)`) | Chapter Template |
| [10_Sorting_and_Efficiency](10_Sorting_and_Efficiency/FUNCTIONS.md) | `void qsort(void *base, size_t nmemb, size_t size, int (*compar)(const void *, const void *))` | Standard library generic sort | `<stdlib.h>` |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/FUNCTIONS.md) | `size_t strlen(const char *str)` | Get string length excluding `'\0'` | `<string.h>` |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/FUNCTIONS.md) | `char *strcpy(char *dst, const char *src)` / `strncpy` | Copy string (bounded with `strncpy`) | `<string.h>` |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/FUNCTIONS.md) | `char *strcat(char *dst, const char *src)` / `strncat` | Concatenate strings (bounded with `strncat`) | `<string.h>` |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/FUNCTIONS.md) | `int strcmp(const char *s1, const char *s2)` / `strncmp` | Compare two strings lexicographically | `<string.h>` |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/FUNCTIONS.md) | `char *strchr(const char *str, int ch)` / `strstr` | Find character or substring inside a string | `<string.h>` |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/FUNCTIONS.md) | `char *strtok(char *str, const char *delim)` | Split a string by delimiter characters | `<string.h>` |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/FUNCTIONS.md) | `int isalpha(int c)` / `isdigit` / `isalnum` / `isspace` | Classify characters | `<ctype.h>` |
| [11_String_and_Char_Libraries](11_String_and_Char_Libraries/FUNCTIONS.md) | `int toupper(int c)` / `tolower` | Convert character case | `<ctype.h>` |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/FUNCTIONS.md) | `void *malloc(size_t size)` | Allocate heap memory | `<stdlib.h>` |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/FUNCTIONS.md) | `void *calloc(size_t nmemb, size_t size)` | Allocate zero-initialized array on heap | `<stdlib.h>` |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/FUNCTIONS.md) | `void *realloc(void *ptr, size_t new_size)` | Resize existing heap allocation | `<stdlib.h>` |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/FUNCTIONS.md) | `void free(void *ptr)` | Release dynamically allocated memory | `<stdlib.h>` |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/FUNCTIONS.md) | `void *memcpy(void *dst, const void *src, size_t n)` / `memset` | Copy or fill raw memory bytes | `<string.h>` |
| [12_Pointers_and_Addresses](12_Pointers_and_Addresses/FUNCTIONS.md) | `void min_max_ptr(const int *arr, int n, int *min_out, int *max_out)` | Return min and max via output pointers | Chapter Template |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/FUNCTIONS.md) | `void print_student(const Student *s)` | Pass struct by `const` pointer and access with `->` | Chapter Template |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/FUNCTIONS.md) | `Node *push_front(Node *head, int value)` | Prepend node to singly linked list | Chapter Template |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/FUNCTIONS.md) | `void free_list(Node *head)` | Free all nodes in a singly linked list | Chapter Template |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/FUNCTIONS.md) | `typedef struct { unsigned int ready : 1; ... } StatusReg;` | Pack hardware flags into struct bitfields | Chapter Template |
| [13_Structs_Lists_and_Bitfields](13_Structs_Lists_and_Bitfields/FUNCTIONS.md) | `unsigned int set_bit(unsigned int reg, int bit)` / `clear_bit` / `test_bit` | Set, clear, and test register bits | Chapter Template |
| [14_Files](14_Files/FUNCTIONS.md) | `FILE *fopen(const char *filename, const char *mode)` | Open text or binary file stream | `<stdio.h>` |
| [14_Files](14_Files/FUNCTIONS.md) | `int fclose(FILE *stream)` | Flush and close open `FILE *` stream | `<stdio.h>` |
| [14_Files](14_Files/FUNCTIONS.md) | `int fprintf(FILE *stream, const char *format, ...)` | Write formatted text to a file | `<stdio.h>` |
| [14_Files](14_Files/FUNCTIONS.md) | `int fscanf(FILE *stream, const char *format, ...)` | Read formatted values from a file | `<stdio.h>` |
| [14_Files](14_Files/FUNCTIONS.md) | `char *fgets(char *str, int count, FILE *stream)` | Read file safely line by line | `<stdio.h>` |
| [14_Files](14_Files/FUNCTIONS.md) | `size_t fread(...)` / `size_t fwrite(...)` | Read/write raw binary blocks | `<stdio.h>` |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/FUNCTIONS.md) | `unsigned long long factorial_rec(unsigned int n)` | Recursive factorial `n!` | Chapter Template |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/FUNCTIONS.md) | `int fibonacci_rec(int n)` | Recursive Fibonacci sequence | Chapter Template |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/FUNCTIONS.md) | `int sum_array_rec(const int arr[], int n)` | Recursive sum of array elements | Chapter Template |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/FUNCTIONS.md) | `int binary_search_rec(const int arr[], int left, int right, int target)` | Recursive binary search (`O(log n)`) | Chapter Template |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/FUNCTIONS.md) | `int stack_push(Stack *s, int val)` / `stack_pop` | Array-based LIFO stack operations | Chapter Template |
| [15_Recursion_and_Data_Structures](15_Recursion_and_Data_Structures/FUNCTIONS.md) | `int queue_enqueue(Queue *q, int val)` / `queue_dequeue` | Circular-buffer FIFO queue operations | Chapter Template |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/FUNCTIONS.md) | `int test_case(const char *name, int actual, int expected)` | Lightweight pass/fail unit test helper | Chapter Template |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/FUNCTIONS.md) | `int safe_divide(double a, double b, double *result)` | Defensive division with status code return | Chapter Template |
| [16_AI_Coding_Assistant](16_AI_Coding_Assistant/FUNCTIONS.md) | `void debug_print_array(const char *label, const int arr[], int n)` | Print labeled array for debugging | Chapter Template |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/FUNCTIONS.md) | `double adc_to_voltage(int raw_adc, int max_adc, double v_ref)` | Convert raw ADC count to volts | Chapter Template |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/FUNCTIONS.md) | `double ohms_law_current(double voltage, double resistance)` | Compute `I = V / R` with zero-resistance guard | Chapter Template |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/FUNCTIONS.md) | `double parallel_resistance(double r1, double r2)` | Equivalent parallel resistance of `r1 || r2` | Chapter Template |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/FUNCTIONS.md) | `double moving_average(const double samples[], int n)` | Average floating-point sensor samples | Chapter Template |
| [17_C_Lab_18_Experiments](17_C_Lab_18_Experiments/FUNCTIONS.md) | `int count_above_threshold(const int samples[], int n, int threshold)` | Count readings at or above alarm threshold | Chapter Template |
| [18_About_the_Course](18_About_the_Course/FUNCTIONS.md) | `int main(void)` | Standard standalone C entry point | Standard Template |
| [18_About_the_Course](18_About_the_Course/FUNCTIONS.md) | `int main(int argc, char *argv[])` | Entry point with command-line arguments | Standard Template |
| [18_About_the_Course](18_About_the_Course/FUNCTIONS.md) | `#ifndef MY_UTILS_H ... #define MY_UTILS_H ... #endif` | Header include guard for multi-file projects | Standard Template |
| [Simulation_02](Simulation_02/FUNCTIONS.md) | `double average(int data[])` | Average 10 integer samples | `Simulation_02/simulation.c` |
| [Simulation_02](Simulation_02/FUNCTIONS.md) | `int first_max(int data[])` | Index of first maximum in 10 samples | `Simulation_02/simulation.c` |
| [Simulation_02](Simulation_02/FUNCTIONS.md) | `int critical_samples(int data[])` | Count samples `>= 800` in 10 samples | `Simulation_02/simulation.c` |
| [Simulation_02](Simulation_02/FUNCTIONS.md) | `int read_adc_sample(int min_val, int max_val)` | Validate ADC input in `[min_val, max_val]` | Chapter Template |
| [Simulation_02](Simulation_02/FUNCTIONS.md) | `double average_n(const int data[], int size)` | Floating-point average for `size` integers | Chapter Template |
