/* Unit 02 - Q11 (c-2-11): Electrical power */
#include <stdio.h>

int main(void) {
    double voltage = 0.0;
    double current = 0.0;
    double power = 0.0;

    printf("Enter voltage (V) and current (A): ");
    scanf("%lf %lf", &voltage, &current);

    power = voltage * current;
    printf("Power: %.2f W\n", power);

    return 0;
}
