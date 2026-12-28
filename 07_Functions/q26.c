/* Unit 07 - Q26 (c-7-26): Charge current by voltage */
#include <stdio.h>

int charge_current_ma(int voltage_mv);

int main(void) {
    int voltage_mv = 0;
    int current_ma = 0;

    if (scanf("%d", &voltage_mv) != 1) {
        printf("INVALID\n");
        return 0;
    }
    current_ma = charge_current_ma(voltage_mv);
    if (current_ma < 0) {
        printf("INVALID\n");
    }
    else {
        printf("%d\n", current_ma);
    }
    return 0;
}

/* Returns -1 for negative (invalid) voltage input. */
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
