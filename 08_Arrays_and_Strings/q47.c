/* Unit 08 - Q47 (c-8-39): Adjacent-pair differences for 8 ints */
#include <stdio.h>

#define ARRAY_SIZE 8

int read_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    return 1;
}

void print_adjacent_diffs(const int arr[], int size) {
    for (int i = 1; i < size; i++) {
        if (i > 1) {
            printf(" ");
        }
        printf("%d", arr[i] - arr[i - 1]);
    }
    printf("\n");
}

int main(void) {
    int data[ARRAY_SIZE] = {0};

    if (!read_array(data, ARRAY_SIZE)) {
        return 1;
    }

    print_adjacent_diffs(data, ARRAY_SIZE);

    return 0;
}
