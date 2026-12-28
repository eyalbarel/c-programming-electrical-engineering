/* Unit 08 - Q14 (c-8-14): Reverse loop header for indexes 5 down to 0 */
#include <stdio.h>

#define ARRAY_SIZE 6

int main(void) {
    int data[ARRAY_SIZE] = {10, 20, 30, 40, 50, 60};

    /* Loop header: for (int i = 5; i >= 0; i--) (i must be signed int) */
    printf("Header: for (int i = 5; i >= 0; i--)\n");
    for (int i = ARRAY_SIZE - 1; i >= 0; i--) {
        printf("data[%d] = %d\n", i, data[i]);
    }

    return 0;
}
