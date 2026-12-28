/* Unit 04 - Q33 (c-4-27): Trace independent if statements */
#include <stdio.h>

int main(void) {
    /*
     * Exact predicted output: AB
     * Ownership: The else belongs to the second if (x < 10),
     * because an else always attaches to the nearest unmatched if.
     */
    int x = 7;

    if (x > 0) {
        printf("A");
    }
    if (x < 10) {
        printf("B");
    }
    else {
        printf("C");
    }
    printf("\n");

    printf("Explanation: The else belongs to if (x < 10); both if statements run independently, printing AB.\n");

    return 0;
}
