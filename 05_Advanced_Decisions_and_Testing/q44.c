/* Unit 05 - Q44 (c-u5-44): Dual-sensor arbitration */
#include <stdio.h>

int main(void) {
    int healthy1 = 0;
    int value1 = 0;
    int healthy2 = 0;
    int value2 = 0;
    int diff = 0;

    if (scanf("%d %d %d %d", &healthy1, &value1, &healthy2, &value2) != 4) {
        return 1;
    }

    if ((healthy1 != 0 && healthy1 != 1) ||
        (healthy2 != 0 && healthy2 != 1) ||
        value1 < -100 || value1 > 200 ||
        value2 < -100 || value2 > 200) {
        printf("INVALID\n");
    }
    else if (!healthy1 && !healthy2) {
        printf("SENSOR_FAULT\n");
    }
    else if (healthy1 && !healthy2) {
        printf("DEGRADED %d\n", value1);
    }
    else if (!healthy1 && healthy2) {
        printf("DEGRADED %d\n", value2);
    }
    else {
        diff = value1 - value2;
        if (diff < 0) {
            diff = -diff;
        }

        if (diff > 5) {
            printf("DISAGREE\n");
        }
        else {
            printf("OK %.1f\n", (value1 + value2) / 2.0);
        }
    }

    return 0;
}
