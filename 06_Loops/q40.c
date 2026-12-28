/* Unit 06 - Q40 (c-u6-40): Bug hunt to print 0 1 2 3 4 */
#include <stdio.h>

int main(void) {
    /*
     * Faults found:
     * 1. i-- counts downward instead of i++ (never reaches the upper bound cleanly).
     * 2. i <= 5 includes 5 instead of stopping before 5 (i < 5).
     * 3. if (i == 3) { continue; } skips printing 3.
     */
    for (int i = 0; i < 5; i++) {
        printf("%d", i);
        if (i < 4) {
            printf(" ");
        }
    }
    printf("\n");
    printf("Fault 1: i-- should be i++\n");
    printf("Fault 2: i <= 5 should be i < 5\n");
    printf("Fault 3: remove if (i == 3) continue;\n");

    return 0;
}
