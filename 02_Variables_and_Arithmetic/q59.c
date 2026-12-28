/* Unit 02 - Q59 (c-2-59): Extra 12 - swap without temp */
#include <stdio.h>

int main(void) {
    int a = 4;
    int b = 7;

    printf("init:      a=%d, b=%d\n", a, b);

    a = a + b;
    printf("a = a + b: a=%d, b=%d\n", a, b);

    b = a - b;
    printf("b = a - b: a=%d, b=%d\n", a, b);

    a = a - b;
    printf("a = a - b: a=%d, b=%d\n", a, b);

    printf("\nOutput:\n");
    printf("a=%d, b=%d\n", a, b);
    printf("Why use temp: a + b can overflow signed int (undefined behavior), and temp is clearer and works safely for all types.\n");

    return 0;
}
