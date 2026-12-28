/* Unit 02 - Q05 (c-2-05): Trace the power program for input 12.5 1.2 */
#include <stdio.h>

int main(void) {
    double voltage = 12.5;
    double current = 1.2;
    double power = 0.0;

    printf("After declaration:  voltage=?, current=?, power=?\n");
    printf("Prompt printed:     Enter voltage and current: \n");
    printf("After scanf(12.5 1.2): voltage=%.1f, current=%.1f, power=?\n", voltage, current);

    power = voltage * current;
    printf("After power = v*i:  voltage=%.1f, current=%.1f, power=%.2f\n", voltage, current, power);
    printf("Final output:       Power: %.2f W\n", power);

    return 0;
}
