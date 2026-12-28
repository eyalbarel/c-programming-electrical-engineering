#include <stdio.h>

int array_range(int data[], int s, int e) {
    for (int i = s; i <= e; i++) {
        printf("index %d: %d\n", i, data[i]);
    }

    return 0;
}

int main() {
    int nums[10];
    int start;
    int end;

    for (int i = 0; i < 10; i++) {
        scanf_s("%d", &nums[i]);
    }

    do {
        printf("\nEnter start (0-9):\n");
        scanf_s("%d", &start);

        printf("Enter end (0-9, must be >= start):\n");
        scanf_s("%d", &end);

    } while (start < 0 || start > end || end >= 10);

    array_range(nums, start, end);

    return 0;
}