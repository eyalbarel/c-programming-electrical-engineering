/* Unit 05 - Q07 (c-u5-07): Three-digit mirror */
#include <stdio.h>

int main(void) {
    int n = 0;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    if (n < 100 || n > 999) {
        printf("INVALID\n");
    }
    else if (n / 100 == n % 10) {
        printf("YES\n");
    }
    else {
        printf("NO\n");
    }

    return 0;
}
