/* Unit 05 - Q29 (c-u5-29): Fan supervisor with priority */
#include <stdio.h>

/*
 * b. Policy decision: validate manual_level (0-3) in ALL modes (OFF, AUTO,
 *    and MANUAL). Every input frame should be well-formed; rejecting an
 *    out-of-range manual_level prevents corrupt commands from passing silently.
 * c. Key tests for this choice:
 *    0 25 4 -> INVALID | 1 50 -1 -> INVALID | 0 25 2 -> FAN 0
 * d. Hysteresis note: Without hysteresis, small sensor noise around a
 *    threshold (such as 39/40 C) makes the fan chatter rapidly on and off.
 *    Using separate turn-on and turn-off thresholds keeps speed transitions
 *    stable and reduces mechanical wear.
 */
int main(void) {
    int mode = 0;
    int temperature = 0;
    int manual_level = 0;

    if (scanf("%d %d %d", &mode, &temperature, &manual_level) != 3) {
        return 1;
    }

    if (mode < 0 || mode > 2 ||
        temperature < -20 || temperature > 100 ||
        manual_level < 0 || manual_level > 3) {
        printf("INVALID\n");
    }
    else if (mode == 0) {
        printf("FAN 0\n");
    }
    else if (mode == 2) {
        printf("FAN %d\n", manual_level);
    }
    else {
        if (temperature < 40) {
            printf("FAN 0\n");
        }
        else if (temperature <= 59) {
            printf("FAN 1\n");
        }
        else if (temperature <= 79) {
            printf("FAN 2\n");
        }
        else {
            printf("FAN 3\n");
        }
    }

    return 0;
}
