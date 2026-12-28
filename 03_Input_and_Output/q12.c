/* Unit 03 - Q12 (c-3-41): Power in two units */
#include <stdio.h>

/* Test with 4.98 0.12: 0.598 W and 597.6 mW. */
int main(void) {
    double voltage = 0.0;
    double current = 0.0;
    double power_w = 0.0;
    double power_mw = 0.0;

    printf("Enter voltage (V) and current (A): ");
    scanf("%lf %lf", &voltage, &current);

    power_w = voltage * current;
    power_mw = power_w * 1000.0;

    printf("Power: %.3f W\n", power_w);
    printf("Power: %.1f mW\n", power_mw);
    return 0;
}
