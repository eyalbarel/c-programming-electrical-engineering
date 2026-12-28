/* Unit 05 - Q43 (c-u5-43): Battery charge controller */
#include <stdio.h>

int main(void) {
    int temperature = 0;
    int voltage_mv = 0;
    int percent = 0;
    int connected = 0;

    if (scanf("%d %d %d %d", &temperature, &voltage_mv, &percent, &connected) != 4) {
        return 1;
    }

    if (temperature < -50 || temperature > 100 ||
        voltage_mv < 0 || voltage_mv > 20000 ||
        percent < 0 || percent > 100 ||
        (connected != 0 && connected != 1)) {
        printf("INVALID\n");
    }
    else if (connected == 0) {
        printf("IDLE\n");
    }
    else if (temperature < 0 || temperature > 45) {
        printf("BLOCKED_TEMP\n");
    }
    else if (voltage_mv < 4500) {
        printf("BLOCKED_SUPPLY\n");
    }
    else if (percent >= 95) {
        printf("FULL\n");
    }
    else if (percent < 20) {
        printf("FAST\n");
    }
    else {
        printf("NORMAL\n");
    }

    return 0;
}
