/* Unit 08 - Q30 (c-8-30): Repaired boundary and scanf sum program */
#include <stdio.h>

#define ARRAY_SIZE 10

int main(void) {
    int data[ARRAY_SIZE] = {0};
    int sum = 0;

    /*
     * Fixes applied:
     * 1. Initialize sum = 0.
     * 2. Loop i from 0 to i < 10 instead of 1 to i <= 10.
     * 3. Pass &data[i] to scanf instead of data[i].
     */
    for (int i = 0; i < ARRAY_SIZE; i++) {
        if (scanf("%d", &data[i]) != 1) {
            return 1;
        }
        sum += data[i];
    }

    printf("%d\n", sum);

    return 0;
}
