/* Unit 04 - Q37 (c-4-31): Repair range validation */
#include <stdio.h>

int main(void) {
    /*
     * Bug:      if (x >= 0 || x <= 100) is true for every integer.
     * Repaired: if (x >= 0 && x <= 100) checks both bounds simultaneously.
     */
    int x = 0;

    if (scanf("%d", &x) != 1) {
        return 1;
    }
    if (x >= 0 && x <= 100) {
        printf("Valid\n");
    }
    else {
        printf("Invalid\n");
    }

    return 0;
}
