/* Unit 05 - Q27 (c-u5-27): Rewrite max selection with ternary operator */
#include <stdio.h>

/*
 * a. Rewrite: output = (a > b) ? a : b;
 * c. Tested cases: ties (4, 4 -> EVEN 4), negatives (-5, -2 -> EVEN -2),
 *    larger odd (2, 7 -> ODD 7).
 * d. When a == b, (a > b) is false, so both the original if/else and
 *    (a > b) ? a : b choose b.
 */
int main(void) {
    int a = 0;
    int b = 0;
    int output = 0;

    if (scanf("%d %d", &a, &b) != 2) {
        return 1;
    }

    output = (a > b) ? a : b;

    if (output % 2 == 0) {
        printf("EVEN %d\n", output);
    }
    else {
        printf("ODD %d\n", output);
    }

    return 0;
}
