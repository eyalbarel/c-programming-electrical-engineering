/* Unit 08 - Q15 (c-8-15): Read 8 ints and print them on one line */
#include <stdio.h>

#define ARRAY_SIZE 8

int read_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    return 1;
}

void print_array(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", arr[i]);
    }
    printf("\n");
}

int main(void) {
    int data[ARRAY_SIZE] = {0};

    if (!read_array(data, ARRAY_SIZE)) {
        return 1;
    }
    print_array(data, ARRAY_SIZE);

    return 0;
}
