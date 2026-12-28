/* Unit 04 - Q42 (c-4-40): Thermostat with hysteresis */
#include <stdio.h>

int main(void) {
    int state = 0;
    double temperature = 0.0;

    if (scanf("%d %lf", &state, &temperature) != 2) {
        return 1;
    }
    if (state != 0 && state != 1) {
        return 1;
    }

    if (temperature <= 18.0) {
        state = 1;
    }
    else if (temperature >= 22.0) {
        state = 0;
    }

    if (state == 1) {
        printf("Heater: ON\n");
    }
    else {
        printf("Heater: OFF\n");
    }

    return 0;
}
