/* Unit 07 - Q30 (c-7-30): Charging station controller */
#include <stdio.h>

int is_voltage_safe(int voltage_mv);
int charge_current_ma(int voltage_mv);

int main(void) {
    int voltage_mv = 0;
    int temperature_c = 0;

    if (scanf("%d %d", &voltage_mv, &temperature_c) != 2) {
        printf("STOP 0\n");
        return 0;
    }
    if (is_voltage_safe(voltage_mv) && temperature_c <= 45) {
        printf("SAFE %d\n", charge_current_ma(voltage_mv));
    }
    else {
        printf("STOP 0\n");
    }
    return 0;
}

int is_voltage_safe(int voltage_mv) {
    return voltage_mv >= 12000 && voltage_mv <= 14500;
}

int charge_current_ma(int voltage_mv) {
    if (voltage_mv < 0) {
        return -1;
    }
    if (voltage_mv < 13500) {
        return 2000;
    }
    if (voltage_mv <= 14500) {
        return 1000;
    }
    return 0;
}
