# All Custom Functions (`ALL_FUNCTIONS.md`)

Index of custom helper functions (excluding `main`) extracted directly from the `.c`/`.h` files in each chapter folder. Standard library functions and placeholder templates are excluded.

---

## Chapters

- [01 — Intro to C](01_Intro_to_C/FUNCTIONS.md) — empty
- [02 — Variables and Arithmetic](02_Variables_and_Arithmetic/FUNCTIONS.md) — empty
- [03 — Input and Output](03_Input_and_Output/FUNCTIONS.md) — empty
- [04 — Conditions and Decisions](04_Conditions_and_Decisions/FUNCTIONS.md) — empty
- [05 — Advanced Decisions and Testing](05_Advanced_Decisions_and_Testing/FUNCTIONS.md) — empty
- [06 — Loops](06_Loops/FUNCTIONS.md) — empty
- [07 — Functions](07_Functions/FUNCTIONS.md) — 44 functions (48 definitions)
- [08 — Arrays and Strings](08_Arrays_and_Strings/FUNCTIONS.md) — 42 functions (73 definitions)
- [09 — 2D Arrays](09_2D_Arrays/FUNCTIONS.md) — 3 functions
- [10 — Sorting and Efficiency](10_Sorting_and_Efficiency/FUNCTIONS.md) — empty
- [11 — String and Char Libraries](11_String_and_Char_Libraries/FUNCTIONS.md) — empty
- [12 — Pointers and Addresses](12_Pointers_and_Addresses/FUNCTIONS.md) — empty
- [13 — Structs, Lists, and Bitfields](13_Structs_Lists_and_Bitfields/FUNCTIONS.md) — empty
- [14 — Files](14_Files/FUNCTIONS.md) — empty
- [15 — Recursion and Data Structures](15_Recursion_and_Data_Structures/FUNCTIONS.md) — empty
- [16 — AI Coding Assistant](16_AI_Coding_Assistant/FUNCTIONS.md) — empty
- [17 — C Lab: 18 Experiments](17_C_Lab_18_Experiments/FUNCTIONS.md) — empty
- [18 — About the Course](18_About_the_Course/FUNCTIONS.md) — empty
- [Simulation 02](Simulation_02/FUNCTIONS.md) — 3 functions

---

## Extracted Custom Helper Functions (92 Unique / 127 Definitions)

| Chapter | Function Signature | Source File |
| --- | --- | --- |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int limit(int value, int high)` | [`q01.c`](07_Functions/q01.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int triple(int x)` | [`q02.c`](07_Functions/q02.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int square(int value)` | [`q03.c`](07_Functions/q03.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `void print_separator(void)` | [`q04.c`](07_Functions/q04.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `void f(int x)` | [`q05.c`](07_Functions/q05.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `void set_error(void)` | [`q06.c`](07_Functions/q06.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `double average(int a, int b)` | [`q07.c`](07_Functions/q07.c), [`q08.c`](07_Functions/q08.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int is_valid_adc(int value)` | [`q09.c`](07_Functions/q09.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int in_range_10_to_20(int value)` | [`q10.c`](07_Functions/q10.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int is_temperature_safe(int temperature_c)` | [`q11.c`](07_Functions/q11.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int sign(int x)` | [`q12.c`](07_Functions/q12.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int clamp(int value, int low, int high)` | [`q13.c`](07_Functions/q13.c), [`q18.c`](07_Functions/q18.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int add_one(int x)` | [`q14.c`](07_Functions/q14.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int absolute_value(int x)` | [`q15.c`](07_Functions/q15.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int min3(int a, int b, int c)` | [`q16.c`](07_Functions/q16.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int is_even(int x)` | [`q17.c`](07_Functions/q17.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `double celsius_to_fahrenheit(double celsius)` | [`q19.c`](07_Functions/q19.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int digit_count(int n)` | [`q20.c`](07_Functions/q20.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int digit_sum(int n)` | [`q21.c`](07_Functions/q21.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int is_prime(int n)` | [`q22.c`](07_Functions/q22.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int gcd(int a, int b)` | [`q23.c`](07_Functions/q23.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int power_int(int base, int exponent)` | [`q24.c`](07_Functions/q24.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int is_voltage_safe(int voltage_mv)` | [`q25.c`](07_Functions/q25.c), [`q30.c`](07_Functions/q30.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int charge_current_ma(int voltage_mv)` | [`q26.c`](07_Functions/q26.c), [`q30.c`](07_Functions/q30.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int is_valid_triangle(int a, int b, int c)` | [`q27.c`](07_Functions/q27.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `void print_triangle_type(int a, int b, int c)` | [`q27.c`](07_Functions/q27.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `double calibrate_sensor(double raw, double offset, double numerator, double denominator)` | [`q28.c`](07_Functions/q28.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `double add(double a, double b)` | [`q29.c`](07_Functions/q29.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `double subtract(double a, double b)` | [`q29.c`](07_Functions/q29.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `double multiply(double a, double b)` | [`q29.c`](07_Functions/q29.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `double divide(double a, double b)` | [`q29.c`](07_Functions/q29.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int twice(int value)` | [`q31.c`](07_Functions/q31.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int scale(int raw)` | [`q32.c`](07_Functions/q32.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int offset(int value)` | [`q32.c`](07_Functions/q32.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int next_id(void)` | [`q33.c`](07_Functions/q33.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `void show(void)` | [`q34.c`](07_Functions/q34.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int fan_level(int temperature_c)` | [`q35.c`](07_Functions/q35.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `void print_level(int level)` | [`q35.c`](07_Functions/q35.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int in_range_buggy(int v, int low, int high)` | [`q36.c`](07_Functions/q36.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int in_range(int v, int low, int high)` | [`q36.c`](07_Functions/q36.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `void run_test(const char *label, int v, int actual, int expected)` | [`q36.c`](07_Functions/q36.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int debounced(int raw)` | [`q37.c`](07_Functions/q37.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int add_water(int amount)` | [`q39.c`](07_Functions/q39.c) |
| [07_Functions](07_Functions/FUNCTIONS.md) | `int get_water(void)` | [`q39.c`](07_Functions/q39.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int check_even(void)` | [`17.c`](08_Arrays_and_Strings/17.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int check_array_max_min(void)` | [`18.c`](08_Arrays_and_Strings/18.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int check_target(void)` | [`19.c`](08_Arrays_and_Strings/19.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int inverse(void)` | [`20.c`](08_Arrays_and_Strings/20.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int coppy_array(void)` | [`21.c`](08_Arrays_and_Strings/21.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int check_equal_array(void)` | [`22.c`](08_Arrays_and_Strings/22.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_target(void)` | [`23.c`](08_Arrays_and_Strings/23.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int next_val(int data[])` | [`35.c`](08_Arrays_and_Strings/35.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int previous_val(int data[])` | [`36.c`](08_Arrays_and_Strings/36.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int array_range(int data[], int s, int e)` | [`37.c`](08_Arrays_and_Strings/37.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int skip_ind(int data[])` | [`38.c`](08_Arrays_and_Strings/38.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int check(int data[])` | [`46.c`](08_Arrays_and_Strings/46.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_min(const int data[], int size)` | [`q08.c`](08_Arrays_and_Strings/q08.c), [`q13.c`](08_Arrays_and_Strings/q13.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int count_occurrences(const int data[], int size, int target)` | [`q09.c`](08_Arrays_and_Strings/q09.c), [`q13.c`](08_Arrays_and_Strings/q13.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_max(const int data[], int size)` | [`q13.c`](08_Arrays_and_Strings/q13.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int read_array(int arr[], int size)` | [`q15.c`](08_Arrays_and_Strings/q15.c), [`q16.c`](08_Arrays_and_Strings/q16.c), [`q24.c`](08_Arrays_and_Strings/q24.c), [`q25.c`](08_Arrays_and_Strings/q25.c), [`q26.c`](08_Arrays_and_Strings/q26.c), [`q27.c`](08_Arrays_and_Strings/q27.c), [`q28.c`](08_Arrays_and_Strings/q28.c), [`q29.c`](08_Arrays_and_Strings/q29.c), [`q35.c`](08_Arrays_and_Strings/q35.c), [`q36.c`](08_Arrays_and_Strings/q36.c), [`q37.c`](08_Arrays_and_Strings/q37.c), [`q47.c`](08_Arrays_and_Strings/q47.c), [`q53.c`](08_Arrays_and_Strings/q53.c), [`q58.c`](08_Arrays_and_Strings/q58.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `void print_array(const int arr[], int size)` | [`q15.c`](08_Arrays_and_Strings/q15.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int sum_array(const int arr[], int size)` | [`q16.c`](08_Arrays_and_Strings/q16.c), [`q28.c`](08_Arrays_and_Strings/q28.c), [`q29.c`](08_Arrays_and_Strings/q29.c), [`q58.c`](08_Arrays_and_Strings/q58.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int is_nondecreasing(const int arr[], int size)` | [`q24.c`](08_Arrays_and_Strings/q24.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int longest_positive_run(const int arr[], int size)` | [`q25.c`](08_Arrays_and_Strings/q25.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_max(const int arr[], int size)` | [`q26.c`](08_Arrays_and_Strings/q26.c), [`q28.c`](08_Arrays_and_Strings/q28.c), [`q29.c`](08_Arrays_and_Strings/q29.c), [`q58.c`](08_Arrays_and_Strings/q58.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int has_value_below(const int arr[], int size, int limit)` | [`q26.c`](08_Arrays_and_Strings/q26.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_max_below(const int arr[], int size, int limit)` | [`q26.c`](08_Arrays_and_Strings/q26.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int is_valid_adc(int value)` | [`q27.c`](08_Arrays_and_Strings/q27.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_min(const int arr[], int size)` | [`q28.c`](08_Arrays_and_Strings/q28.c), [`q29.c`](08_Arrays_and_Strings/q29.c), [`q58.c`](08_Arrays_and_Strings/q58.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int count_occurrences(const int arr[], int size, int target)` | [`q28.c`](08_Arrays_and_Strings/q28.c), [`q29.c`](08_Arrays_and_Strings/q29.c), [`q58.c`](08_Arrays_and_Strings/q58.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int abs_value(int value)` | [`q33.c`](08_Arrays_and_Strings/q33.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int max_adjacent_change(const int arr[], int size)` | [`q33.c`](08_Arrays_and_Strings/q33.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `void print_moving_average_3(const int arr[], int size)` | [`q35.c`](08_Arrays_and_Strings/q35.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_min_index(const int arr[], int size)` | [`q36.c`](08_Arrays_and_Strings/q36.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_max_index(const int arr[], int size)` | [`q36.c`](08_Arrays_and_Strings/q36.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_spike_fault_window(const int arr[], int size, int limit)` | [`q37.c`](08_Arrays_and_Strings/q37.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int buggy_max_of(const int data[], int length)` | [`q38.c`](08_Arrays_and_Strings/q38.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int max_of(const int data[], int length)` | [`q38.c`](08_Arrays_and_Strings/q38.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `void strip_newline(char s[])` | [`q41.c`](08_Arrays_and_Strings/q41.c), [`q49.c`](08_Arrays_and_Strings/q49.c), [`q52.c`](08_Arrays_and_Strings/q52.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `void print_adjacent_diffs(const int arr[], int size)` | [`q47.c`](08_Arrays_and_Strings/q47.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int manual_strlen(const char s[])` | [`q48.c`](08_Arrays_and_Strings/q48.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `void strip_and_drain(char s[])` | [`q50.c`](08_Arrays_and_Strings/q50.c), [`q51.c`](08_Arrays_and_Strings/q51.c), [`q56.c`](08_Arrays_and_Strings/q56.c), [`q58.c`](08_Arrays_and_Strings/q58.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int manual_strlen(const char s[])` | [`q52.c`](08_Arrays_and_Strings/q52.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int is_palindrome(const char s[])` | [`q52.c`](08_Arrays_and_Strings/q52.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_first(const int arr[], int size, int target)` | [`q53.c`](08_Arrays_and_Strings/q53.c), [`q58.c`](08_Arrays_and_Strings/q58.c) |
| [08_Arrays_and_Strings](08_Arrays_and_Strings/FUNCTIONS.md) | `int find_last(const int arr[], int size, int target)` | [`q58.c`](08_Arrays_and_Strings/q58.c) |
| [09_2D_Arrays](09_2D_Arrays/FUNCTIONS.md) | `int get_arr(int data[])` | [`13.c`](09_2D_Arrays/13.c) |
| [09_2D_Arrays](09_2D_Arrays/FUNCTIONS.md) | `int sort_list(int data[], int size)` | [`13.c`](09_2D_Arrays/13.c) |
| [09_2D_Arrays](09_2D_Arrays/FUNCTIONS.md) | `void getNsort(int data[])` | [`14.c`](09_2D_Arrays/14.c) |
| [Simulation_02](Simulation_02/FUNCTIONS.md) | `double average(int data[])` | [`simulation.c`](Simulation_02/simulation.c) |
| [Simulation_02](Simulation_02/FUNCTIONS.md) | `int first_max(int data[])` | [`simulation.c`](Simulation_02/simulation.c) |
| [Simulation_02](Simulation_02/FUNCTIONS.md) | `int critical_samples(int data[])` | [`simulation.c`](Simulation_02/simulation.c) |
