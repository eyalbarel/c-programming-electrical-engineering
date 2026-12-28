/* Unit 07 - Q03 (c-7-03): Argument vs parameter */
#include <stdio.h>

int square(int value);

int main(void) {
    int count = 5;

    printf("In square(count), the argument is count.\n");
    printf("In int square(int value), the parameter is value.\n");
    printf("Example: square(%d) = %d\n", count, square(count));
    return 0;
}

int square(int value) {
    return value * value;
}
