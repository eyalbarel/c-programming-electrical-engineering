/* Unit 08 - Q34 (c-8-50): Count occurrences of 2 and analyze bounds */
#include <stdio.h>

#define DATA_SIZE 4

int main(void) {
    int data[DATA_SIZE] = {6, 2, 9, 2};
    int count = 0;

    for (int i = 0; i < DATA_SIZE; i++) {
        if (data[i] == 2) {
            count++;
        }
    }

    printf("count = %d\n", count);
    printf("Valid indexes: 0 1 2 3\n");
    printf("data[4] is out of bounds (undefined behavior; valid indexes end at 3).\n");
    printf("Backward loop header: for (int i = 3; i >= 0; i--)\n");
    printf("Backward values:");
    for (int i = DATA_SIZE - 1; i >= 0; i--) {
        printf(" %d", data[i]);
    }
    printf("\n");

    return 0;
}
