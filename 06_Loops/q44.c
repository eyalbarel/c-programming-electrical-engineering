/* Unit 06 - Q44 (c-u6-48): Analyze two for loop headers */
#include <stdio.h>

int main(void) {
    int i = 0;
    int runs = 0;

    printf("a. values:");
    for (i = 0; i < 10; i += 2) {
        printf(" %d", i);
        runs++;
    }
    printf("\n   runs=%d first_rejected=%d\n", runs, i);

    runs = 0;
    printf("b. values:");
    for (i = 3; i >= 1; i--) {
        printf(" %d", i);
        runs++;
    }
    printf("\n   runs=%d first_rejected=%d\n", runs, i);

    return 0;
}
