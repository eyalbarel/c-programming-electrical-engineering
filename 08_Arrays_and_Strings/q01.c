/* Unit 08 - Q01 (c-8-01): Valid indexes for int data[6] */
#include <stdio.h>

#define DATA_SIZE 6

int main(void) {
    int data[DATA_SIZE] = {0};

    printf("Valid indexes for int data[%d]:", DATA_SIZE);
    for (int i = 0; i < DATA_SIZE; i++) {
        (void)data[i];
        printf(" %d", i);
    }
    printf("\n");

    return 0;
}
