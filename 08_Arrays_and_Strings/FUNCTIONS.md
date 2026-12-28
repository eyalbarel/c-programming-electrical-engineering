# 08 — Arrays and Strings (`FUNCTIONS.md`)

> Back to [All Functions](../ALL_FUNCTIONS.md)

## Extracted Custom Helper Functions

### 1. `check_even`
- **Signature:** `int check_even(void)`
- **Source File:** [`17.c`](17.c)

```c
int check_even(void) {
    
    int numbers[12];
    int even = 0;
    
    printf("Enter 12 integers:\n");
    for (int i = 0; i < 12; i++) {
        scanf_s("%d", &numbers[i]);
    }

    for (int i = 0; i < 12; i++) {
        if ((numbers[i] == 0) || (numbers[i] % 2 == 0)) {
            even++;
        }
    }

    printf("even: %d\n", even);

    return 0;
}
```

### 2. `check_array_max_min`
- **Signature:** `int check_array_max_min(void)`
- **Source File:** [`18.c`](18.c)

```c
int check_array_max_min(void) {
    int numbers[10];

    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &numbers[i]);
    }

    int max = numbers[0];
    int min = numbers[0];

    for (int i = 1; i < 10; i++) {
        if (max < numbers[i]) {
            max = numbers[i];
        }

        if (min > numbers[i]) {
            min = numbers[i];
        }
    }

    printf("min %d max %d", min, max);

    return 0;
}
```

### 3. `check_target`
- **Signature:** `int check_target(void)`
- **Source File:** [`19.c`](19.c)

```c
int check_target(void) {
	int target = 0;
	int check[10];
	int ok = 0;

	printf("Enter 10 integers:\n");
	for (int i = 0; i < 10; i++) {
		scanf_s("%d", &check[i]);
	}

	scanf_s("%d", &target);

	for (int i = 0; i < 10; i++) {
		if (target == check[i]) {
			ok++;
		}
	}

	printf("%d", ok);

	return 0;
}
```

### 4. `inverse`
- **Signature:** `int inverse(void)`
- **Source File:** [`20.c`](20.c)

```c
int inverse(void) {

	int numbers[7];
	for (int i = 0; i < 7; i++) {
		scanf_s("%d", &numbers[i]);
	}

	for (int i = 6; i >= 0; i--) {
		printf("%d\n", numbers[i]);
	}

	return 0;
}
```

### 5. `coppy_array`
- **Signature:** `int coppy_array(void)`
- **Source File:** [`21.c`](21.c)

```c
int coppy_array(void) {

	int num[6] = {3, 1, 4, 1, 5, 9};
	int num2[6];

	for (int i = 0; i < 6; i++) {
		num2[i] = num[i];
	}

	for (int i = 0; i < 6; i++) {
		printf("%d\n", num2[i]);
	}

	return 0;
}
```

### 6. `check_equal_array`
- **Signature:** `int check_equal_array(void)`
- **Source File:** [`22.c`](22.c)

```c
int check_equal_array(void) {
	int num1[5];
	int num2[5];

	int q = 0;

	for (int i = 0; i < 5; i++) {
		scanf_s("%d", &num1[i]);
	}

	for (int i = 0; i < 5; i++) {
		scanf_s("%d", &num2[i]);
	}

	for (int i = 0; i < 5; i++) {
		if (num1[i] == num2[i]) {
			q++;
		}
	}

	if (q == 5) {
		printf("equal");
	}

	else {
		printf("not equal");
	}

	return 0;
}
```

### 7. `find_target`
- **Signature:** `int find_target(void)`
- **Source File:** [`23.c`](23.c)

```c
int find_target(void) {
    int num[10];
    int target;
    int first = -1;
    int last = -1;

    for (int i = 0; i < 10; i++) {
        scanf_s("%d", &num[i]);
    }

    scanf_s("%d", &target);

    for (int i = 0; i < 10; i++) {
        if (num[i] == target) {
            if (first == -1) {
                first = i; 
            }
            last = i; 
        }
    }

    printf("%d %d\n", first, last);

    return 0;
}
```

### 8. `next_val`
- **Signature:** `int next_val(int data[])`
- **Source File:** [`35.c`](35.c)

```c
int next_val(int data[]) {
	for (int i = 0; i < 8; i++) {
		printf("index: %d\n", data[i]);
	}

	return 0;
}
```

### 9. `previous_val`
- **Signature:** `int previous_val(int data[])`
- **Source File:** [`36.c`](36.c)

```c
int previous_val(int data[]) {
	for (int i = 0; i < 8; i++) {
		printf("index: %d\n", data[i]);
	}

	return 0;
}
```

### 10. `array_range`
- **Signature:** `int array_range(int data[], int s, int e)`
- **Source File:** [`37.c`](37.c)

```c
int array_range(int data[], int s, int e) {
    for (int i = s; i <= e; i++) {
        printf("index %d: %d\n", i, data[i]);
    }

    return 0;
}
```

### 11. `skip_ind`
- **Signature:** `int skip_ind(int data[])`
- **Source File:** [`38.c`](38.c)

```c
int skip_ind(int data[]) {
	for (int i = 0; i < 10; i = i + 2) {
		printf("%d ", data[i]);
	}
	
	return 0;
}
```

### 12. `check`
- **Signature:** `int check(int data[])`
- **Source File:** [`46.c`](46.c)

```c
int check(int data[]) {
	int temp;
	int swapped;

	for (int step = 0; step < 8; step++) {
		for (int i = 0; i < 7; i++) {
			if (data[i] > data[i + 1]) {
				temp = data[i];
				data[i] = data[i + 1];
				data[i + 1] = temp;
			}
		}

		if (swapped == 0) {
			break; 

		}
	}

	for (int i = 0; i < 8; i++) {
		printf("%d ", data[i]);
	}

	return 0;
}
```

### 13. `find_min`
- **Signature:** `int find_min(const int data[], int size)`
- **Source File:** [`q08.c`](q08.c), [`q13.c`](q13.c)

```c
int find_min(const int data[], int size) {
    int minimum = data[0];

    for (int i = 1; i < size; i++) {
        if (data[i] < minimum) {
            minimum = data[i];
        }
    }

    return minimum;
}
```

### 14. `count_occurrences`
- **Signature:** `int count_occurrences(const int data[], int size, int target)`
- **Source File:** [`q09.c`](q09.c), [`q13.c`](q13.c)

```c
int count_occurrences(const int data[], int size, int target) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (data[i] == target) {
            count++;
        }
    }

    return count;
}
```

### 15. `find_max`
- **Signature:** `int find_max(const int data[], int size)`
- **Source File:** [`q13.c`](q13.c)

```c
int find_max(const int data[], int size) {
    int maximum = data[0];

    for (int i = 1; i < size; i++) {
        if (data[i] > maximum) {
            maximum = data[i];
        }
    }

    return maximum;
}
```

### 16. `read_array`
- **Signature:** `int read_array(int arr[], int size)`
- **Source File:** [`q15.c`](q15.c), [`q16.c`](q16.c), [`q24.c`](q24.c), [`q25.c`](q25.c), [`q26.c`](q26.c), [`q27.c`](q27.c), [`q28.c`](q28.c), [`q29.c`](q29.c), [`q35.c`](q35.c), [`q36.c`](q36.c), [`q37.c`](q37.c), [`q47.c`](q47.c), [`q53.c`](q53.c), [`q58.c`](q58.c)

```c
int read_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    return 1;
}
```

### 17. `print_array`
- **Signature:** `void print_array(const int arr[], int size)`
- **Source File:** [`q15.c`](q15.c)

```c
void print_array(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", arr[i]);
    }
    printf("\n");
}
```

### 18. `sum_array`
- **Signature:** `int sum_array(const int arr[], int size)`
- **Source File:** [`q16.c`](q16.c), [`q28.c`](q28.c), [`q29.c`](q29.c), [`q58.c`](q58.c)

```c
int sum_array(const int arr[], int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    return sum;
}
```

### 19. `is_nondecreasing`
- **Signature:** `int is_nondecreasing(const int arr[], int size)`
- **Source File:** [`q24.c`](q24.c)

```c
int is_nondecreasing(const int arr[], int size) {
    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[i - 1]) {
            return 0;
        }
    }

    return 1;
}
```

### 20. `longest_positive_run`
- **Signature:** `int longest_positive_run(const int arr[], int size)`
- **Source File:** [`q25.c`](q25.c)

```c
int longest_positive_run(const int arr[], int size) {
    int current_run = 0;
    int max_run = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) {
            current_run++;
            if (current_run > max_run) {
                max_run = current_run;
            }
        }
        else {
            current_run = 0;
        }
    }

    return max_run;
}
```

### 21. `find_max`
- **Signature:** `int find_max(const int arr[], int size)`
- **Source File:** [`q26.c`](q26.c), [`q28.c`](q28.c), [`q29.c`](q29.c), [`q58.c`](q58.c)

```c
int find_max(const int arr[], int size) {
    int maximum = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > maximum) {
            maximum = arr[i];
        }
    }

    return maximum;
}
```

### 22. `has_value_below`
- **Signature:** `int has_value_below(const int arr[], int size, int limit)`
- **Source File:** [`q26.c`](q26.c)

```c
int has_value_below(const int arr[], int size, int limit) {
    for (int i = 0; i < size; i++) {
        if (arr[i] < limit) {
            return 1;
        }
    }

    return 0;
}
```

### 23. `find_max_below`
- **Signature:** `int find_max_below(const int arr[], int size, int limit)`
- **Source File:** [`q26.c`](q26.c)

```c
int find_max_below(const int arr[], int size, int limit) {
    int found = 0;
    int best = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] < limit && (!found || arr[i] > best)) {
            best = arr[i];
            found = 1;
        }
    }

    return best;
}
```

### 24. `is_valid_adc`
- **Signature:** `int is_valid_adc(int value)`
- **Source File:** [`q27.c`](q27.c)

```c
int is_valid_adc(int value) {
    return (value >= ADC_MIN && value <= ADC_MAX);
}
```

### 25. `find_min`
- **Signature:** `int find_min(const int arr[], int size)`
- **Source File:** [`q28.c`](q28.c), [`q29.c`](q29.c), [`q58.c`](q58.c)

```c
int find_min(const int arr[], int size) {
    int minimum = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < minimum) {
            minimum = arr[i];
        }
    }

    return minimum;
}
```

### 26. `count_occurrences`
- **Signature:** `int count_occurrences(const int arr[], int size, int target)`
- **Source File:** [`q28.c`](q28.c), [`q29.c`](q29.c), [`q58.c`](q58.c)

```c
int count_occurrences(const int arr[], int size, int target) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            count++;
        }
    }

    return count;
}
```

### 27. `abs_value`
- **Signature:** `int abs_value(int value)`
- **Source File:** [`q33.c`](q33.c)

```c
int abs_value(int value) {
    if (value < 0) {
        return -value;
    }

    return value;
}
```

### 28. `max_adjacent_change`
- **Signature:** `int max_adjacent_change(const int arr[], int size)`
- **Source File:** [`q33.c`](q33.c)

```c
int max_adjacent_change(const int arr[], int size) {
    int max_diff = abs_value(arr[1] - arr[0]);

    for (int i = 2; i < size; i++) {
        int diff = abs_value(arr[i] - arr[i - 1]);
        if (diff > max_diff) {
            max_diff = diff;
        }
    }

    return max_diff;
}
```

### 29. `print_moving_average_3`
- **Signature:** `void print_moving_average_3(const int arr[], int size)`
- **Source File:** [`q35.c`](q35.c)

```c
void print_moving_average_3(const int arr[], int size) {
    for (int i = 2; i < size; i++) {
        double avg = (arr[i - 2] + arr[i - 1] + arr[i]) / 3.0;
        if (i > 2) {
            printf(" ");
        }
        printf("%.1f", avg);
    }
    printf("\n");
}
```

### 30. `find_min_index`
- **Signature:** `int find_min_index(const int arr[], int size)`
- **Source File:** [`q36.c`](q36.c)

```c
int find_min_index(const int arr[], int size) {
    int min_idx = 0;

    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[min_idx]) {
            min_idx = i;
        }
    }

    return min_idx;
}
```

### 31. `find_max_index`
- **Signature:** `int find_max_index(const int arr[], int size)`
- **Source File:** [`q36.c`](q36.c)

```c
int find_max_index(const int arr[], int size) {
    int max_idx = 0;

    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[max_idx]) {
            max_idx = i;
        }
    }

    return max_idx;
}
```

### 32. `find_spike_fault_window`
- **Signature:** `int find_spike_fault_window(const int arr[], int size, int limit)`
- **Source File:** [`q37.c`](q37.c)

```c
int find_spike_fault_window(const int arr[], int size, int limit) {
    for (int start = 0; start <= size - WINDOW_SIZE; start++) {
        int spikes = 0;
        for (int offset = 0; offset < WINDOW_SIZE; offset++) {
            if (arr[start + offset] > limit) {
                spikes++;
            }
        }
        if (spikes >= SPIKE_THRESHOLD_COUNT) {
            return start;
        }
    }

    return -1;
}
```

### 33. `buggy_max_of`
- **Signature:** `int buggy_max_of(const int data[], int length)`
- **Source File:** [`q38.c`](q38.c)

```c
int buggy_max_of(const int data[], int length) {
    int maximum = 0;

    for (int i = 0; i < length; i++) {
        if (data[i] > maximum) {
            maximum = data[i];
        }
    }

    return maximum;
}
```

### 34. `max_of`
- **Signature:** `int max_of(const int data[], int length)`
- **Source File:** [`q38.c`](q38.c)

```c
int max_of(const int data[], int length) {
    int maximum = data[0];

    for (int i = 1; i < length; i++) {
        if (data[i] > maximum) {
            maximum = data[i];
        }
    }

    return maximum;
}
```

### 35. `strip_newline`
- **Signature:** `void strip_newline(char s[])`
- **Source File:** [`q41.c`](q41.c), [`q49.c`](q49.c), [`q52.c`](q52.c)

```c
void strip_newline(char s[]) {
    int i = 0;

    while (s[i] != '\0') {
        if (s[i] == '\n') {
            s[i] = '\0';
            break;
        }
        i++;
    }

    if (i > 0 && s[i - 1] == '\r') {
        s[i - 1] = '\0';
    }
}
```

### 36. `print_adjacent_diffs`
- **Signature:** `void print_adjacent_diffs(const int arr[], int size)`
- **Source File:** [`q47.c`](q47.c)

```c
void print_adjacent_diffs(const int arr[], int size) {
    for (int i = 1; i < size; i++) {
        if (i > 1) {
            printf(" ");
        }
        printf("%d", arr[i] - arr[i - 1]);
    }
    printf("\n");
}
```

### 37. `manual_strlen`
- **Signature:** `int manual_strlen(const char s[])`
- **Source File:** [`q48.c`](q48.c)

```c
int manual_strlen(const char s[]) {
    int count = 0;

    while (s[count] != '\0') {
        if (s[count] == '\n' || s[count] == '\r') {
            break;
        }
        count++;
    }

    return count;
}
```

### 38. `strip_and_drain`
- **Signature:** `void strip_and_drain(char s[])`
- **Source File:** [`q50.c`](q50.c), [`q51.c`](q51.c), [`q56.c`](q56.c), [`q58.c`](q58.c)

```c
void strip_and_drain(char s[]) {
    int found_newline = 0;
    int i = 0;

    while (s[i] != '\0') {
        if (s[i] == '\n') {
            s[i] = '\0';
            found_newline = 1;
            break;
        }
        i++;
    }

    if (i > 0 && s[i - 1] == '\r') {
        s[i - 1] = '\0';
    }

    if (!found_newline) {
        int ch = getchar();
        while (ch != '\n' && ch != EOF) {
            ch = getchar();
        }
    }
}
```

### 39. `manual_strlen`
- **Signature:** `int manual_strlen(const char s[])`
- **Source File:** [`q52.c`](q52.c)

```c
int manual_strlen(const char s[]) {
    int length = 0;

    while (s[length] != '\0') {
        length++;
    }

    return length;
}
```

### 40. `is_palindrome`
- **Signature:** `int is_palindrome(const char s[])`
- **Source File:** [`q52.c`](q52.c)

```c
int is_palindrome(const char s[]) {
    int left = 0;
    int right = manual_strlen(s) - 1;

    while (left < right) {
        if (s[left] != s[right]) {
            return 0;
        }
        left++;
        right--;
    }

    return 1;
}
```

### 41. `find_first`
- **Signature:** `int find_first(const int arr[], int size, int target)`
- **Source File:** [`q53.c`](q53.c), [`q58.c`](q58.c)

```c
int find_first(const int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }

    return -1;
}
```

### 42. `find_last`
- **Signature:** `int find_last(const int arr[], int size, int target)`
- **Source File:** [`q58.c`](q58.c)

```c
int find_last(const int arr[], int size, int target) {
    for (int i = size - 1; i >= 0; i--) {
        if (arr[i] == target) {
            return i;
        }
    }

    return -1;
}
```
