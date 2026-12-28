/* Unit 08 - Q28 (c-8-28): Min/max counts and average of 13 ints (lab 17) */
#include <stdio.h>

#define ARRAY_SIZE 13

int read_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    return 1;
}

int find_min(const int arr[], int size) {
    int minimum = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < minimum) {
            minimum = arr[i];
        }
    }

    return minimum;
}

int find_max(const int arr[], int size) {
    int maximum = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > maximum) {
            maximum = arr[i];
        }
    }

    return maximum;
}

int count_occurrences(const int arr[], int size, int target) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            count++;
        }
    }

    return count;
}

int sum_array(const int arr[], int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    return sum;
}

int main(void) {
    int data[ARRAY_SIZE] = {0};

    if (!read_array(data, ARRAY_SIZE)) {
        return 1;
    }

    int minimum = find_min(data, ARRAY_SIZE);
    int maximum = find_max(data, ARRAY_SIZE);
    int min_count = count_occurrences(data, ARRAY_SIZE, minimum);
    int max_count = count_occurrences(data, ARRAY_SIZE, maximum);
    double average = (double)sum_array(data, ARRAY_SIZE) / ARRAY_SIZE;

    printf("%d %d\n", minimum, min_count);
    printf("%d %d\n", maximum, max_count);
    printf("%.3f\n", average);

    return 0;
}
