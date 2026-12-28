/* Unit 08 - Q09 (c-8-09): Count occurrences of 4 in {4, 1, 4, 4, 2} */
#include <stdio.h>

#define ARRAY_SIZE 5
#define TARGET_VALUE 4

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
    int data[ARRAY_SIZE] = {4, 1, 4, 4, 2};
    int count = count_occurrences(data, ARRAY_SIZE, TARGET_VALUE);

    printf("Occurrences of %d: %d\n", TARGET_VALUE, count);

    return 0;
}
