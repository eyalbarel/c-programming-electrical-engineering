/* Unit 07 - Q15 (c-7-15): Absolute value */
#include <stdio.h>

int absolute_value(int x);

int main(void) {
    int x = 0;

    if (scanf("%d", &x) != 1) {
        return 1;
    }
    printf("%d\n", absolute_value(x));
    return 0;
}

/* Note: INT_MIN has no positive representation in signed int. */
int absolute_value(int x) {
    if (x < 0) {
        return -x;
    }
    return x;
}
