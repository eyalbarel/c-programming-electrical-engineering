/* Unit 07 - Q23 (c-7-23): Greatest common divisor */
#include <stdio.h>

int gcd(int a, int b);

int main(void) {
    int a = 0;
    int b = 0;

    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0) {
        printf("INVALID\n");
        return 0;
    }
    printf("%d\n", gcd(a, b));
    return 0;
}

int gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}
