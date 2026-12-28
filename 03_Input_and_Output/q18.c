/* Unit 03 - Q18 (c-3-33): Repair the time-conversion program */
#include <stdio.h>

/*
 * Fixes applied:
 * 1. Added '&' in scanf("%d", &total_seconds).
 * 2. Swapped operators: minutes uses '/', remaining seconds uses '%'.
 */
int main(void) {
    int total_seconds = 0;
    int minutes = 0;
    int seconds = 0;

    printf("Enter total seconds: ");
    scanf("%d", &total_seconds);
    minutes = total_seconds / 60;
    seconds = total_seconds % 60;

    printf("Minutes: %d\n", minutes);
    printf("Seconds: %d\n", seconds);
    return 0;
}
