/* Unit 08 - Q24 (c-8-24): Check whether 8 ints are nondecreasing */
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

int is_nondecreasing(const int arr[], int size) {
    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[i - 1]) {
            return 0;
        }
    }

    return 1;
}

int main(void) {
    int data[ARRAY_SIZE] = {0};

    if (!read_array(data, ARRAY_SIZE)) {
        return 1;
    }

    if (is_nondecreasing(data, ARRAY_SIZE)) {
        printf("SORTED\n");
    }
    else {
        printf("NOT SORTED\n");
    }

    return 0;
}
