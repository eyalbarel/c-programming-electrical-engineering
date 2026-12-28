/* Unit 08 - Q08 (c-8-08): Why minimum = data[0] beats minimum = 0 */
#include <stdio.h>

#define ARRAY_SIZE 3

int find_min(const int data[], int size) {
    int minimum = data[0];

    for (int i = 1; i < size; i++) {
        if (data[i] < minimum) {
            minimum = data[i];
        }
    }

    return minimum;
}

int main(void) {
    int data[ARRAY_SIZE] = {5, 8, 12};

    printf("Reason: 0 may not be in the array, so starting at 0 can return a false minimum.\n");
    printf("Failing example: {5, 8, 12} -> minimum = 0 wrongly gives 0.\n");
    printf("With minimum = data[0]: %d\n", find_min(data, ARRAY_SIZE));

    return 0;
}
