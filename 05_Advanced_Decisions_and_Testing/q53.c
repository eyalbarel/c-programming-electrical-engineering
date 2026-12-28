/* Unit 05 - Q53 (c-u5-53): Ternary operator and switch together */
#include <stdio.h>

int main(void) {
    int x = 2;
    int y = 5;
    int z = (x > y) ? x : y;

    printf("a. z = %d\n", z);
    printf("b. Original output: AB (case 5 falls through into case 6).\n");
    printf("c. With break after case 5: ");

    switch (z) {
        case 5:
            printf("A");
            break;
        case 6:
            printf("B");
            break;
        default:
            printf("C");
            break;
    }
    printf("\n");

    return 0;
}
