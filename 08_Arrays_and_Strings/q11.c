/* Unit 08 - Q11 (c-8-11): Partial array initializer int a[5] = {7, 9} */
#include <stdio.h>

#define ARRAY_SIZE 5

int main(void) {
    int a[ARRAY_SIZE] = {7, 9};

    for (int i = 0; i < ARRAY_SIZE; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", a[i]);
    }
    printf("\n");

    return 0;
}
