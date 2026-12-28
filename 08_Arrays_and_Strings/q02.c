/* Unit 08 - Q02 (c-8-02): Element access in a 4-element array */
#include <stdio.h>

#define ARRAY_SIZE 4

int main(void) {
    int a[ARRAY_SIZE] = {8, 3, 5, 9};

    printf("a[0] = %d\n", a[0]);
    printf("a[2] = %d\n", a[2]);
    printf("a[3] = %d\n", a[3]);

    return 0;
}
