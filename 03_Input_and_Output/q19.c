/* Unit 03 - Q19 (c-3-34): Repair the temperature program */
#include <stdio.h>

/*
 * Fixes applied:
 * 1. Changed celsius from int to double to accept decimal values and match %lf.
 * 2. Used floating-point constants in Celsius-to-Fahrenheit conversion.
 * 3. Changed printf specifier from %d to %.2f for double fahrenheit.
 */
int main(void) {
    double celsius = 0.0;
    double fahrenheit = 0.0;

    printf("Enter temperature in Celsius: ");
    scanf("%lf", &celsius);
    fahrenheit = celsius * 9.0 / 5.0 + 32.0;
    printf("Fahrenheit: %.2f\n", fahrenheit);
    return 0;
}
