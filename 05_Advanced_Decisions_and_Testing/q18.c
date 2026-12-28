/* Unit 05 - Q18 (c-u5-18): Triangle classification by sides */
#include <stdio.h>

int main(void) {
    long long a = 0;
    long long b = 0;
    long long c = 0;

    if (scanf("%lld %lld %lld", &a, &b, &c) != 3) {
        return 1;
    }

    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
        printf("INVALID\n");
    }
    else if (a == b && b == c) {
        printf("EQUILATERAL\n");
    }
    else if (a == b || b == c || a == c) {
        printf("ISOSCELES\n");
    }
    else {
        printf("SCALENE\n");
    }

    return 0;
}
