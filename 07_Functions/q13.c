/* Unit 07 - Q13 (c-7-13): Caller responsibility with return value */
#include <stdio.h>

int clamp(int value, int low, int high);

int main(void) {
    int ignored = 150;
    int assigned = 150;

    (void)clamp(ignored, 0, 100);
    assigned = clamp(assigned, 0, 100);

    printf("Without assignment: value remains %d (return value is discarded).\n", ignored);
    printf("With assignment:    value becomes %d (return value is saved).\n", assigned);
    return 0;
}

int clamp(int value, int low, int high) {
    if (value < low) {
        return low;
    }
    if (value > high) {
        return high;
    }
    return value;
}
