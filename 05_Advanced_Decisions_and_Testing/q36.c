/* Unit 05 - Q36 (c-u5-36): Progressive energy charge */
#include <stdio.h>

int main(void) {
    int kwh = 0;
    char plan = '\0';
    long long total = 0;

    if (scanf("%d %c", &kwh, &plan) != 2) {
        return 1;
    }

    if (kwh < 0 || kwh > 1000 || (plan != 'R' && plan != 'G')) {
        printf("INVALID\n");
        return 0;
    }

    if (kwh <= 100) {
        total = (long long)kwh * 50;
    }
    else if (kwh <= 300) {
        total = 100LL * 50 + (long long)(kwh - 100) * 75;
    }
    else {
        total = 100LL * 50 + 200LL * 75 + (long long)(kwh - 300) * 120;
    }

    if (plan == 'G') {
        total = (total * 9) / 10;
    }

    printf("%lld\n", total);
    return 0;
}
