/* Unit 08 - Q26 (c-8-26): Second distinct maximum of 10 ints */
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

int find_max(const int arr[], int size) {
    int maximum = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > maximum) {
            maximum = arr[i];
        }
    }

    return maximum;
}

int has_value_below(const int arr[], int size, int limit) {
    for (int i = 0; i < size; i++) {
        if (arr[i] < limit) {
            return 1;
        }
    }

    return 0;
}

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

int main(void) {
    int data[ARRAY_SIZE] = {0};

    if (!read_array(data, ARRAY_SIZE)) {
        return 1;
    }

    int maximum = find_max(data, ARRAY_SIZE);
    if (!has_value_below(data, ARRAY_SIZE, maximum)) {
        printf("NONE\n");
    }
    else {
        printf("%d\n", find_max_below(data, ARRAY_SIZE, maximum));
    }

    return 0;
}
