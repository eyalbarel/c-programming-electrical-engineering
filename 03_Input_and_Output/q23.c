/* Unit 03 - Q23 (c-3-46): Why 2.675 prints as 2.67 */
#include <stdio.h>

/*
 * Predicted output:
 * 2.67
 * 2.67499999999999982236
 * 1.00
 * 2.68
 *
 * Explanation:
 * Decimal fractions like 2.675 and 1.005 cannot be represented exactly in
 * base-2 IEEE-754 floating point (double). The nearest representable binary64
 * value for 2.675 is slightly less than 2.675 (2.67499999999999982236...), so
 * rounding to two decimal places produces 2.67 instead of 2.68. The same holds
 * for 1.005 (stored slightly below 1.005, printing 1.00). 2.676 is well above
 * the halfway point 2.675, so it rounds up to 2.68.
 */
int main(void) {
    printf("%.2f\n", 2.675);
    printf("%.20f\n", 2.675);
    printf("%.2f\n", 1.005);
    printf("%.2f\n", 2.676);
    return 0;
}
