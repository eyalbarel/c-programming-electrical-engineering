/* Unit 08 - Q13 (c-8-13): Why an all-equal array is a valuable test */
#include <stdio.h>

#define ARRAY_SIZE 5

int find_min(const int data[], int size) {
    int minimum = data[0];

    for (int i = 1; i < size; i++) {
        if (data[i] < minimum) {
            minimum = data[i];
        }
    }

    return minimum;
}

int find_max(const int data[], int size) {
    int maximum = data[0];

    for (int i = 1; i < size; i++) {
        if (data[i] > maximum) {
            maximum = data[i];
        }
    }

    return maximum;
}

int count_occurrences(const int data[], int size, int target) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (data[i] == target) {
            count++;
        }
    }

    return count;
}

int main(void) {
    int data[ARRAY_SIZE] = {7, 7, 7, 7, 7};

    printf("An all-equal array catches wrong min/max initial values (e.g., 0),\n");
    printf("faulty tie handling, and off-by-one counts (count must equal length).\n");
    printf("Example {7, 7, 7, 7, 7}: min=%d max=%d count(7)=%d\n",
           find_min(data, ARRAY_SIZE),
           find_max(data, ARRAY_SIZE),
           count_occurrences(data, ARRAY_SIZE, 7));

    return 0;
}
