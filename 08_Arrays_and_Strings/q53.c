/* Unit 08 - Q53 (c-8-45): Linear search function find_first */
#include <stdio.h>

#define ARRAY_SIZE 10

int read_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    return 1;
}

int find_first(const int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }

    return -1;
}

int main(void) {
    int data[ARRAY_SIZE] = {0};
    int target = 0;

    if (!read_array(data, ARRAY_SIZE)) {
        return 1;
    }

    if (scanf("%d", &target) != 1) {
        return 1;
    }

    printf("%d\n", find_first(data, ARRAY_SIZE, target));

    return 0;
}
