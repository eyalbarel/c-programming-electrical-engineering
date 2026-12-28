/* Unit 05 - Q32 (c-u5-32): Dominant magnitude */
#include <stdio.h>

int main(void) {
    long long a = 0;
    long long b = 0;
    long long c = 0;
    long long abs_a = 0;
    long long abs_b = 0;
    long long abs_c = 0;
    long long max_abs = 0;
    int count = 0;

    if (scanf("%lld %lld %lld", &a, &b, &c) != 3) {
        return 1;
    }

    abs_a = (a < 0) ? -a : a;
    abs_b = (b < 0) ? -b : b;
    abs_c = (c < 0) ? -c : c;

    max_abs = abs_a;
    if (abs_b > max_abs) {
        max_abs = abs_b;
    }
    if (abs_c > max_abs) {
        max_abs = abs_c;
    }

    if (abs_a == max_abs) {
        count += 1;
    }
    if (abs_b == max_abs) {
        count += 1;
    }
    if (abs_c == max_abs) {
        count += 1;
    }

    printf("%lld %d\n", max_abs, count);
    return 0;
}
