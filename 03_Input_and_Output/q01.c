/* Unit 03 - Q01 (c-3-01): Predict the output */
#include <stdio.h>

/*
 * Predicted output (5 lines):
 * A
 * B
 * Value: 12
 * Voltage: 5.0 V
 * Progress: 75%
 *
 * Explanation:
 * %.1f rounds 4.96 to one decimal place (5.0).
 * In printf, '%' introduces a format specifier, so '%%' is an escape
 * sequence representing a literal percent sign and consumes no argument.
 */
int main(void) {
    printf("A\nB\n");
    printf("Value: %d\n", 12);
    printf("Voltage: %.1f V\n", 4.96);
    printf("Progress: 75%%\n");
    return 0;
}
