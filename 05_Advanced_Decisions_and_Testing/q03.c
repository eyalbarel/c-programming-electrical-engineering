/* Unit 05 - Q03 (c-u5-03): Closest to zero */
#include <stdio.h>

int main(void) {
    long long a = 0;
    long long b = 0;
    long long abs_a = 0;
    long long abs_b = 0;
    long long closest = 0;

    if (scanf("%lld %lld", &a, &b) != 2) {
        return 1;
    }

    abs_a = (a < 0) ? -a : a;
    abs_b = (b < 0) ? -b : b;

    if (abs_a < abs_b) {
        closest = a;
    }
    else if (abs_b < abs_a) {
        closest = b;
    }
    else {
        closest = (a > b) ? a : b;
    }

    printf("%lld\n", closest);
    return 0;
}
