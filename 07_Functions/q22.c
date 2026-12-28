/* Unit 07 - Q22 (c-7-22): Prime classifier */
#include <stdio.h>

int is_prime(int n);

int main(void) {
    int n = 0;

    if (scanf("%d", &n) != 1) {
        return 1;
    }
    if (is_prime(n)) {
        printf("PRIME\n");
    }
    else {
        printf("NOT PRIME\n");
    }
    return 0;
}

int is_prime(int n) {
    if (n < 2) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    if (n % 2 == 0) {
        return 0;
    }
    /* Use i <= n / i to avoid signed overflow from i * i. */
    for (int i = 3; i <= n / i; i += 2) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
