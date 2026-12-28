/* Unit 08 - Q35 (c-8-51): Moving average of three consecutive samples */
#include <stdio.h>

#define MIN_SAMPLES 3
#define MAX_SAMPLES 50

int read_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    return 1;
}

void print_moving_average_3(const int arr[], int size) {
    for (int i = 2; i < size; i++) {
        double avg = (arr[i - 2] + arr[i - 1] + arr[i]) / 3.0;
        if (i > 2) {
            printf(" ");
        }
        printf("%.1f", avg);
    }
    printf("\n");
}

int main(void) {
    int n = 0;
    int samples[MAX_SAMPLES] = {0};

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    if (n < MIN_SAMPLES || n > MAX_SAMPLES) {
        printf("INVALID\n");
        return 0;
    }

    if (!read_array(samples, n)) {
        return 1;
    }

    print_moving_average_3(samples, n);

    return 0;
}
