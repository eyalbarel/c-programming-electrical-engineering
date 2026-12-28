/* Unit 08 - Q16 (c-8-16): Read 10 ints, print sum and average */
#include <stdio.h>

#define ARRAY_SIZE 10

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

int main(void) {
    int data[ARRAY_SIZE] = {0};

    if (!read_array(data, ARRAY_SIZE)) {
        return 1;
    }

    int sum = sum_array(data, ARRAY_SIZE);
    double average = (double)sum / ARRAY_SIZE;

    printf("%d %.3f\n", sum, average);

    return 0;
}
