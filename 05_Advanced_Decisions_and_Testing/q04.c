/* Unit 05 - Q04 (c-u5-04): Median of three */
#include <stdio.h>

int main(void) {
    int a = 0;
    int b = 0;
    int c = 0;
    int median = 0;

    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 1;
    }

    if ((a <= b && b <= c) || (c <= b && b <= a)) {
        median = b;
    }
    else if ((b <= a && a <= c) || (c <= a && a <= b)) {
        median = a;
    }
    else {
        median = c;
    }

    printf("%d\n", median);
    return 0;
}
