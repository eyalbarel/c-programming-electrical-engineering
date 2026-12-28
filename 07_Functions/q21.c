/* Unit 07 - Q21 (c-7-21): Digit sum */
#include <stdio.h>

int digit_sum(int n);

int main(void) {
    int n = 0;

    if (scanf("%d", &n) != 1 || n < 0) {
        printf("INVALID\n");
        return 0;
    }
    printf("%d\n", digit_sum(n));
    return 0;
}

int digit_sum(int n) {
    int sum = 0;

    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}
