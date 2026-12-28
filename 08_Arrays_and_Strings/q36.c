/* Unit 08 - Q36 (c-8-52): Battery cells weakest, strongest, and spread */
#include <stdio.h>

#define CELL_COUNT 8
#define BALANCE_THRESHOLD_MV 50

int read_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    return 1;
}

int find_min_index(const int arr[], int size) {
    int min_idx = 0;

    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[min_idx]) {
            min_idx = i;
        }
    }

    return min_idx;
}

int find_max_index(const int arr[], int size) {
    int max_idx = 0;

    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[max_idx]) {
            max_idx = i;
        }
    }

    return max_idx;
}

int main(void) {
    int cells[CELL_COUNT] = {0};

    if (!read_array(cells, CELL_COUNT)) {
        return 1;
    }

    int min_idx = find_min_index(cells, CELL_COUNT);
    int max_idx = find_max_index(cells, CELL_COUNT);
    int spread = cells[max_idx] - cells[min_idx];

    printf("Lowest: index %d, %d mV\n", min_idx, cells[min_idx]);
    printf("Highest: index %d, %d mV\n", max_idx, cells[max_idx]);
    printf("Spread: %d mV\n", spread);
    if (spread > BALANCE_THRESHOLD_MV) {
        printf("BALANCE\n");
    }
    else {
        printf("OK\n");
    }

    return 0;
}
