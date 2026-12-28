/* Unit 08 - Q06 (c-8-06): Trace accumulation sum of {2, -1, 4, 3} */
#include <stdio.h>

#define ARRAY_SIZE 4

int main(void) {
    int data[ARRAY_SIZE] = {2, -1, 4, 3};
    int sum = 0;

    for (int i = 0; i < ARRAY_SIZE; i++) {
        sum += data[i];
        printf("After i = %d (data[%d] = %d): sum = %d\n", i, i, data[i], sum);
    }
    printf("Final sum: %d\n", sum);

    return 0;
}
