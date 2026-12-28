/* Unit 08 - Q05 (c-8-05): Repair off-by-one array loop */
#include <stdio.h>

#define ARRAY_SIZE 5

int main(void) {
    int a[ARRAY_SIZE] = {10, 20, 30, 40, 50};

    /*
     * Fault: off-by-one error (i <= 5 accesses out-of-bounds a[5]).
     * Fix: loop condition i < 5 so valid indexes 0..4 are visited.
     */
    printf("Fault: off-by-one (i <= 5 accesses out-of-bounds a[5])\n");
    printf("Fixed output:");
    for (int i = 0; i < ARRAY_SIZE; i++) {
        printf(" %d", a[i]);
    }
    printf("\n");

    return 0;
}
