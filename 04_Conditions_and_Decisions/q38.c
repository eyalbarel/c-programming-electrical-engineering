/* Unit 04 - Q38 (c-4-32): Repair alternative characters */
#include <stdio.h>

int main(void) {
    /*
     * Bug:      if (choice == 'Y' || 'y') is always true because 'y' is nonzero.
     * Repaired: write the full comparison on both sides of ||.
     */
    char choice = '\0';

    if (scanf(" %c", &choice) != 1) {
        return 1;
    }
    if (choice == 'Y' || choice == 'y') {
        printf("Yes\n");
    }

    return 0;
}
