/* Unit 05 - Q31 (c-u5-31): Compare two fractions exactly */
#include <stdio.h>

int main(void) {
    int a = 0;
    int b = 0;
    int c = 0;
    int d = 0;
    long long left = 0;
    long long right = 0;

    if (scanf("%d %d %d %d", &a, &b, &c, &d) != 4) {
        return 1;
    }

    if (b <= 0 || d <= 0) {
        printf("INVALID\n");
        return 0;
    }

    left = (long long)a * (long long)d;
    right = (long long)c * (long long)b;

    if (left > right) {
        printf("FIRST\n");
    }
    else if (left < right) {
        printf("SECOND\n");
    }
    else {
        printf("EQUAL\n");
    }

    return 0;
}
