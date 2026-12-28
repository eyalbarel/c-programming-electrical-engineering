/* Unit 04 - Q36 (c-4-30): Repair equality */
#include <stdio.h>

int main(void) {
    /*
     * Bug:      if (x = 10) assigns 10 to x and is always true.
     * Repaired: if (x == 10) compares x with 10 without modifying x.
     */
    int x = 0;

    if (scanf("%d", &x) != 1) {
        return 1;
    }
    if (x == 10) {
        printf("Ten\n");
    }

    return 0;
}
