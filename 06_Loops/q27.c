/* Unit 06 - Q27 (c-u6-27): Eight sensor samples with validation */
#include <stdio.h>

int main(void) {
    const int total_samples = 8;
    const int min_valid = 0;
    const int max_valid = 1023;
    int sample = 0;
    int valid = 0;
    int invalid = 0;
    int sum = 0;

    for (int i = 0; i < total_samples; i++) {
        if (scanf("%d", &sample) != 1) {
            return 1;
        }
        if (sample < min_valid || sample > max_valid) {
            invalid++;
            continue;
        }
        valid++;
        sum += sample;
    }
    printf("valid=%d invalid=%d sum=%d\n", valid, invalid, sum);

    return 0;
}
