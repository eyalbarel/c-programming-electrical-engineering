/* Unit 05 - Q28 (c-u5-28): Thermal chamber controller */
#include <stdio.h>

/*
 * Test matrix (expected == observed):
 *   N  79  50 -> WARN      | N  80  50 -> SHUTDOWN
 *   N  69  50 -> RUN       | N  70  50 -> WARN
 *   T  70  50 -> SHUTDOWN  | T  60  50 -> WARN
 *   S  60  50 -> SHUTDOWN  | S  49  50 -> RUN
 *   N  20  14 -> SHUTDOWN  | N  20  15 -> RUN
 *   N -40   0 -> SHUTDOWN  | X  20  50 -> INVALID
 *   N 121  50 -> INVALID   | N  20 101 -> INVALID
 */
int main(void) {
    char mode = '\0';
    int temperature = 0;
    int battery = 0;
    int limit = 0;

    if (scanf(" %c %d %d", &mode, &temperature, &battery) != 3) {
        return 1;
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
