/* Unit 08 - Q38 (c-8-54): Test and repair AI-drafted max_of function */
#include <stdio.h>

#define ARRAY_SIZE 5

int buggy_max_of(const int data[], int length) {
    int maximum = 0;

    for (int i = 0; i < length; i++) {
        if (data[i] > maximum) {
            maximum = data[i];
        }
    }

    return maximum;
}

int max_of(const int data[], int length) {
    int maximum = data[0];

    for (int i = 1; i < length; i++) {
        if (data[i] > maximum) {
            maximum = data[i];
        }
    }

    return maximum;
}

int main(void) {
    int room_temps[ARRAY_SIZE] = {21, 24, 19, 22, 23};
    int freezer_temps[ARRAY_SIZE] = {-18, -22, -15, -20, -19};

    printf("Room temperatures: buggy=%d, fixed=%d\n",
           buggy_max_of(room_temps, ARRAY_SIZE),
           max_of(room_temps, ARRAY_SIZE));
    printf("Freezer temperatures: buggy=%d, fixed=%d\n",
           buggy_max_of(freezer_temps, ARRAY_SIZE),
           max_of(freezer_temps, ARRAY_SIZE));
    printf("Failure: initializing maximum = 0 fails when every value is negative\n");
    printf("(returns 0 instead of -15). Fix: initialize maximum = data[0] and start at i = 1.\n");

    return 0;
}
