/* Unit 06 - Q32 (c-u6-32): Battery sampler up to 12 readings */
#include <stdio.h>

int main(void) {
    const int max_readings = 12;
    const int min_mv = 2500;
    const int max_mv = 4300;
    int reading = 0;
    int valid = 0;
    int invalid = 0;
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
        printf("valid=%d invalid=%d avg=%.1f min=%d max=%d\n",
               valid, invalid, (double)sum / valid, min, max);
    }

    return 0;
}
