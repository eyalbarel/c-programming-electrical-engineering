/* Unit 05 - Q40 (c-u5-40): Resistor tolerance test */
#include <stdio.h>

int main(void) {
    long long nominal = 0;
    long long measured = 0;
    long long tolerance = 0;
    long long diff = 0;
    long long abs_diff = 0;

    if (scanf("%lld %lld %lld", &nominal, &measured, &tolerance) != 3) {
        return 1;
    }

    if (nominal < 1 || nominal > 100000 ||
        measured < 0 || measured > 200000 ||
        tolerance < 1 || tolerance > 20) {
        printf("INVALID\n");
        return 0;
    }

    diff = measured - nominal;
    abs_diff = (diff < 0) ? -diff : diff;

    if (abs_diff * 100 <= nominal * tolerance) {
        printf("PASS\n");
    }
    else if (measured < nominal) {
        printf("LOW\n");
    }
    else {
        printf("HIGH\n");
    }

    return 0;
}
