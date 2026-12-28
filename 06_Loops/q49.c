/* Unit 06 - Q49 (c-u6-53): Battery sampler counting low readings */
#include <stdio.h>

int main(void) {
    const int max_readings = 12;
    const int min_mv = 2500;
    const int max_mv = 4300;
    const int low_threshold_mv = 3300;
    int reading = 0;
    int valid = 0;
    int invalid = 0;
    int low = 0;
    int sum = 0;
    int min = 0;
    int max = 0;

    for (int i = 0; i < max_readings; i++) {
        if (scanf("%d", &reading) != 1 || reading == -1) {
            break;
        }
        if (reading < min_mv || reading > max_mv) {
            invalid++;
            continue;
        }
        if (reading < low_threshold_mv) {
            low++;
        }
        if (valid == 0) {
            min = reading;
            max = reading;
        }
        else {
            if (reading < min) {
                min = reading;
            }
            if (reading > max) {
                max = reading;
            }
        }
        valid++;
        sum += reading;
    }
    if (valid == 0) {
        printf("NO VALID DATA\n");
    }
    else {
        printf("valid=%d invalid=%d low=%d avg=%.1f min=%d max=%d\n",
               valid, invalid, low, (double)sum / valid, min, max);
    }

    return 0;
}
