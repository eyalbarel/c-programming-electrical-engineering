/* Unit 08 - Q37 (c-8-53): Detect 3+ spikes above limit in any 5-sample window */
#include <stdio.h>

#define MIN_SAMPLES 5
#define MAX_SAMPLES 100
#define WINDOW_SIZE 5
#define SPIKE_THRESHOLD_COUNT 3

int read_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    return 1;
}

int find_spike_fault_window(const int arr[], int size, int limit) {
    for (int start = 0; start <= size - WINDOW_SIZE; start++) {
        int spikes = 0;
        for (int offset = 0; offset < WINDOW_SIZE; offset++) {
            if (arr[start + offset] > limit) {
                spikes++;
            }
        }
        if (spikes >= SPIKE_THRESHOLD_COUNT) {
            return start;
        }
    }

    return -1;
}

int main(void) {
    int n = 0;
    int limit = 0;
    int samples[MAX_SAMPLES] = {0};

    if (scanf("%d %d", &n, &limit) != 2) {
        return 1;
    }

    if (n < MIN_SAMPLES || n > MAX_SAMPLES) {
        printf("INVALID\n");
        return 0;
    }

    if (!read_array(samples, n)) {
        return 1;
    }

    int fault_index = find_spike_fault_window(samples, n, limit);
    if (fault_index >= 0) {
        printf("FAULT in window starting at %d\n", fault_index);
    }
    else {
        printf("NO FAULT\n");
    }

    return 0;
}
