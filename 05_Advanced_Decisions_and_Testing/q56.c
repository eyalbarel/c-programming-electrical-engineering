/* Unit 05 - Q56 (c-u5-56): Chamber controller with sensor fault input */
#include <stdio.h>

/*
 * a. Order: check sensor_ok != 1 FIRST (with input/range validation), before
 *    battery and temperature checks, because any sensor_ok != 1 forces INVALID
 *    regardless of all other inputs.
 * c. Proof test: "N 90 10 0" -> INVALID (proves sensor_ok overrides both
 *    critical battery < 15 and temperature >= 80). Also "N 20 50 2" -> INVALID.
 */
int main(void) {
    char mode = '\0';
    int temperature = 0;
    int battery = 0;
    int sensor_ok = 0;
    int limit = 0;

    if (scanf(" %c %d %d %d", &mode, &temperature, &battery, &sensor_ok) != 4) {
        printf("INVALID\n");
        return 0;
    }

    if (sensor_ok != 1) {
        printf("INVALID\n");
        return 0;
    }

    switch (mode) {
        case 'N':
            limit = 80;
            break;
        case 'T':
            limit = 70;
            break;
        case 'S':
            limit = 60;
            break;
        default:
            printf("INVALID\n");
            return 0;
    }

    if (temperature < -40 || temperature > 120 || battery < 0 || battery > 100) {
        printf("INVALID\n");
    }
    else if (battery < 15) {
        printf("SHUTDOWN\n");
    }
    else if (temperature >= limit) {
        printf("SHUTDOWN\n");
    }
    else if (temperature >= limit - 10) {
        printf("WARN\n");
    }
    else {
        printf("RUN\n");
    }

    return 0;
}
