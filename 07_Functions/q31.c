/* Unit 07 - Q31 (c-7-31): twice and pass-by-value copy */
#include <stdio.h>

int twice(int value);

int main(void) {
    int x = 5;
    int y = twice(x);

    printf("x = %d, y = %d\n", x, y);
    printf("Prototype: int twice(int value);\n");
    return 0;
}

int twice(int value) {
    value = value * 2;
    return value;
}
