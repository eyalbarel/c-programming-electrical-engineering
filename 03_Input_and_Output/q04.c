/* Unit 03 - Q04 (c-3-36): Width and precision */
#include <stdio.h>

/*
 * Predicted output:
 * |   5.0|   (4.98 rounded to 1 decimal, right-aligned in width 6)
 * |00417|    (width 5, zero-padded on the left)
 * |3|        (2.7 rounded to 0 decimal places)
 * |0.333|    (1.0 / 3.0 rounded to 3 decimal places)
 * |12345|    (width 3 is a minimum, so all 5 digits are printed)
 */
int main(void) {
    printf("|%6.1f|\n", 4.98);
    printf("|%05d|\n", 417);
    printf("|%.0f|\n", 2.7);
    printf("|%.3f|\n", 1.0 / 3.0);
    printf("|%3d|\n", 12345);
    return 0;
}
