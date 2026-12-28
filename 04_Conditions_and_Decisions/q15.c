/* Unit 04 - Q15 (c-4-14): Divisible or not */
#include <stdio.h>

int main(void) {
    int number = 0;
    int divisor = 0;

    if (scanf("%d %d", &number, &divisor) != 2 || divisor == 0) {
        return 1;
    }
    if (number % divisor == 0) {
        printf("Divisible\n");
    }
    else {
        printf("Not divisible\n");
    }

    return 0;
}
