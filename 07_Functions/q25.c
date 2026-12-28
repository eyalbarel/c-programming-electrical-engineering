/* Unit 07 - Q25 (c-7-25): Voltage validity */
#include <stdio.h>

int is_voltage_safe(int voltage_mv);

int main(void) {
    int voltage_mv = 0;

    if (scanf("%d", &voltage_mv) != 1) {
        return 1;
    }
    if (is_voltage_safe(voltage_mv)) {
        printf("VALID\n");
    }
    else {
        printf("INVALID\n");
    }
    return 0;
}

int is_voltage_safe(int voltage_mv) {
    return voltage_mv >= 12000 && voltage_mv <= 14500;
}
