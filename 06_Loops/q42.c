/* Unit 06 - Q42 (c-u6-42): Lab 9 - Each digit one more time */
#include <stdio.h>

int main(void) {
    int n = 123;
    int times = 1;

    while (n > 0) {
        int digit = n % 10;
        for (int k = 0; k < times; k++) {
            printf("%d", digit);
        }
        times++;
        n = n / 10;
    }
    printf("\n");
    printf("Role of times: counts how many times to print the current digit (1, 2, 3, ...).\n");

    return 0;
}
