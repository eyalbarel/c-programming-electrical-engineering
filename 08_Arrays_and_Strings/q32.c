/* Unit 08 - Q32 (c-8-48): Loop that visits every valid index of data[6] */
#include <stdio.h>

#define DATA_SIZE 6

int main(void) {
    int data[DATA_SIZE] = {10, 20, 30, 40, 50, 60};

    printf("Correct choice: 2) for (i = 0; i < 6; i++)\n");
    printf("Visited index:value pairs:");
    for (int i = 0; i < DATA_SIZE; i++) {
        printf(" %d:%d", i, data[i]);
    }
    printf("\n");

    return 0;
}
