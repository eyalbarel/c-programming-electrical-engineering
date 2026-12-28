/* Unit 08 - Q27 (c-8-27): ADC range report for 16 samples */
#include <stdio.h>

#define SAMPLE_COUNT 16
#define ADC_MIN 0
#define ADC_MAX 1023

int read_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    return 1;
}

int is_valid_adc(int value) {
    return (value >= ADC_MIN && value <= ADC_MAX);
}

int main(void) {
    int samples[SAMPLE_COUNT] = {0};
    int valid_count = 0;
    int invalid_count = 0;
    int valid_sum = 0;

    if (!read_array(samples, SAMPLE_COUNT)) {
        return 1;
    }

    for (int i = 0; i < SAMPLE_COUNT; i++) {
        if (is_valid_adc(samples[i])) {
            valid_count++;
            valid_sum += samples[i];
        }
        else {
            invalid_count++;
        }
    }

    printf("%d %d\n", valid_count, invalid_count);
    if (valid_count == 0) {
        printf("NO VALID DATA\n");
    }
    else {
        printf("%.3f\n", (double)valid_sum / valid_count);
    }

    return 0;
}
