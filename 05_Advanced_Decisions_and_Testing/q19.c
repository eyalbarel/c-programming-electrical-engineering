/* Unit 05 - Q19 (c-u5-19): Inclusive interval relationship */
#include <stdio.h>

int main(void) {
    long long a = 0;
    long long b = 0;
    long long c = 0;
    long long d = 0;
    long long max_left = 0;
    long long min_right = 0;

    if (scanf("%lld %lld %lld %lld", &a, &b, &c, &d) != 4) {
        return 1;
    }

    if (a > b || c > d) {
        printf("INVALID\n");
        return 0;
    }

    max_left = (a > c) ? a : c;
    min_right = (b < d) ? b : d;

    if (a == c && b == d) {
        printf("IDENTICAL\n");
    }
    else if (max_left > min_right) {
        printf("DISJOINT\n");
    }
    else if (max_left == min_right) {
        printf("TOUCH\n");
    }
    else {
        printf("OVERLAP\n");
    }

    return 0;
}
