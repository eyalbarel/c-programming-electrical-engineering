/* Unit 03 - Q20 (c-3-47): Check code written by an AI assistant */
#include <stdio.h>

/*
 * Two problems found and repaired:
 * 1. Trailing '\n' in scanf("%d\n", &board_id) tells scanf to keep discarding
 *    all whitespace until the next non-whitespace character is typed, so the
 *    program appears to hang after Enter before prompting for voltage.
 *    Fix: use scanf("%d", &board_id).
 * 2. scanf("%f", &voltage) uses %f (float *) for a double variable, which is
 *    undefined behavior and corrupts the stored value.
 *    Fix: use scanf("%lf", &voltage).
 */
int main(void) {
    int board_id = 0;
    double voltage = 0.0;

    printf("Enter board ID: ");
    scanf("%d", &board_id);
    printf("Enter voltage: ");
    scanf("%lf", &voltage);
    printf("Board %d: %.2f V\n", board_id, voltage);
    return 0;
}
