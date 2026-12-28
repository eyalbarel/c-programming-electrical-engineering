/* Unit 08 - Q29 (c-8-29): Ten-channel ADC laboratory report (lab 10) */
#include <stdio.h>

#define CHANNEL_COUNT 10

int read_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    return 1;
}

int sum_array(const int arr[], int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    return sum;
}

int find_min(const int arr[], int size) {
    int minimum = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < minimum) {
            minimum = arr[i];
        }
    }

    return minimum;
}

int find_max(const int arr[], int size) {
    int maximum = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > maximum) {
            maximum = arr[i];
        }
    }

    return maximum;
}

int count_occurrences(const int arr[], int size, int target) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            count++;
        }
    }

    return count;
}

int main(void) {
    int adc[CHANNEL_COUNT] = {0};

    if (!read_array(adc, CHANNEL_COUNT)) {
        return 1;
    }

    int sum = sum_array(adc, CHANNEL_COUNT);
    double average = (double)sum / CHANNEL_COUNT;
    int minimum = find_min(adc, CHANNEL_COUNT);
    int maximum = find_max(adc, CHANNEL_COUNT);

    printf("SUM %d\n", sum);
    printf("AVG %.3f\n", average);
    printf("MIN %d %d\n", minimum, count_occurrences(adc, CHANNEL_COUNT, minimum));
    printf("MAX %d %d\n", maximum, count_occurrences(adc, CHANNEL_COUNT, maximum));

    return 0;
}
