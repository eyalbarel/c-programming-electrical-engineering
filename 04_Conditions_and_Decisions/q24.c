/* Unit 04 - Q24 (c-4-38): The largest of three readings */
#include <stdio.h>

int main(void) {
    int a = 0;
    int b = 0;
    int c = 0;

    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 1;
    }
    if (a >= b && a >= c) {
        printf("%d\n", a);
    }
    else if (b >= a && b >= c) {
        printf("%d\n", b);
    }
    else {
        printf("%d\n", c);
    }

    return 0;
}
