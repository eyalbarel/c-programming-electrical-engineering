/* Unit 08 - Q25 (c-8-25): Length of longest consecutive positive run */
#include <stdio.h>

#define ARRAY_SIZE 12

int read_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    return 1;
}

int longest_positive_run(const int arr[], int size) {
    int current_run = 0;
    int max_run = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) {
            current_run++;
            if (current_run > max_run) {
                max_run = current_run;
            }
        }
        else {
            current_run = 0;
        }
    }

    return max_run;
}

int main(void) {
    int data[ARRAY_SIZE] = {0};

    if (!read_array(data, ARRAY_SIZE)) {
        return 1;
    }

    printf("%d\n", longest_positive_run(data, ARRAY_SIZE));

    return 0;
}
