/* Unit 05 - Q02 (c-u5-02): Distance from an interval */
#include <stdio.h>

int main(void) {
    long long x = 0;
    long long low = 0;
    long long high = 0;
    long long distance = 0;

    if (scanf("%lld %lld %lld", &x, &low, &high) != 3) {
        return 1;
    }

    if (low > high) {
        printf("INVALID\n");
        return 0;
    }

    if (x < low) {
        distance = low - x;
    }
    else if (x > high) {
        distance = x - high;
    }
    else {
        distance = 0;
    }

    printf("%lld\n", distance);
    return 0;
}
