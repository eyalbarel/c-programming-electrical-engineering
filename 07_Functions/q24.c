/* Unit 07 - Q24 (c-7-24): Integer power */
#include <stdio.h>

int power_int(int base, int exponent);

int main(void) {
    int base = 0;
    int exponent = 0;

    if (scanf("%d %d", &base, &exponent) != 2 || exponent < 0 || exponent > 12) {
        printf("INVALID\n");
        return 0;
    }
    printf("%d\n", power_int(base, exponent));
    return 0;
}

int power_int(int base, int exponent) {
    int result = 1;

    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}
