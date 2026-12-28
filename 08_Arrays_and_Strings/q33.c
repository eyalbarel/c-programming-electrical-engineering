/* Unit 08 - Q33 (c-8-49): Temperature log with reverse, negatives, and max step */
#include <stdio.h>

#define TEMP_COUNT 6

int abs_value(int value) {
    if (value < 0) {
        return -value;
    }

    return value;
}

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

int main(void) {
    int temps[TEMP_COUNT] = {0};
    int below_zero_count = 0;

    for (int i = 0; i < TEMP_COUNT; i++) {
        if (scanf("%d", &temps[i]) != 1) {
            return 1;
        }
    }

    for (int i = 0; i < TEMP_COUNT; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", temps[i]);
    }
    printf("\n");

    for (int i = TEMP_COUNT - 1; i >= 0; i--) {
        if (i < TEMP_COUNT - 1) {
            printf(" ");
        }
        printf("%d", temps[i]);
    }
    printf("\n");

    for (int i = 0; i < TEMP_COUNT; i++) {
        if (temps[i] < 0) {
            printf("%d: %d\n", i, temps[i]);
            below_zero_count++;
        }
    }
    printf("Below zero count: %d\n", below_zero_count);
    printf("Max change: %d\n", max_adjacent_change(temps, TEMP_COUNT));

    return 0;
}
