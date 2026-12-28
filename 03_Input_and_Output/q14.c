/* Unit 03 - Q14 (c-3-42): The letter that was never read */
#include <stdio.h>

/*
 * Explanation of the original bug:
 * After typing 12 and pressing Enter, scanf("%d", &sensor) reads 12 and leaves
 * the newline character '\n' (ASCII code 10) in the input buffer. Without a
 * leading space in the format string, scanf("%c", &unit) immediately consumes
 * that '\n' instead of waiting for a letter, printing "Sensor 12, unit code 10".
 *
 * Repair: add a leading space in " %c" so scanf skips leftover whitespace.
 */
int main(void) {
    int sensor = 0;
    char unit = '\0';

    printf("Sensor number: ");
    scanf("%d", &sensor);
    printf("Unit letter: ");
    scanf(" %c", &unit);
    printf("Sensor %d, unit code %d\n", sensor, unit);
    return 0;
}
