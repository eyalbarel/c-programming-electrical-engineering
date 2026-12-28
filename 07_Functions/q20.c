/* Unit 07 - Q20 (c-7-20): Digit count */
#include <stdio.h>

int digit_count(int n);

int main(void) {
    int n = 0;

    if (scanf("%d", &n) != 1 || n < 0) {
        printf("INVALID\n");
        return 0;
    }
    printf("%d\n", digit_count(n));
    return 0;
}

int digit_count(int n) {
    int count = 0;

    do {
        count++;
        n /= 10;
    } while (n > 0);
    return count;
}
