/* Unit 07 - Q16 (c-7-16): Minimum of three */
#include <stdio.h>

int min3(int a, int b, int c);

int main(void) {
    int a = 0;
    int b = 0;
    int c = 0;

    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 1;
    }
    printf("%d\n", min3(a, b, c));
    return 0;
}

int min3(int a, int b, int c) {
    int min = a;

    if (b < min) {
        min = b;
    }
    if (c < min) {
        min = c;
    }
    return min;
}
