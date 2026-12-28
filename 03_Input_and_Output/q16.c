/* Unit 03 - Q16 (c-3-31): Repair the average program */
#include <stdio.h>

/*
 * Fixes applied:
 * 1. Added '&' to both scanf destinations: &first and &second.
 * 2. Added parentheses and floating-point divisor: (first + second) / 2.0.
 * 3. Changed printf specifier from %d to %.2f for double average.
 */
int main(void) {
    int first = 0;
    int second = 0;
    double average = 0.0;

    printf("Enter two integers: ");
    scanf("%d %d", &first, &second);
    average = ((double)first + second) / 2.0;
    printf("Average: %.2f\n", average);
    return 0;
}
