/* Unit 02 - Q47 (c-2-47): Evaluate expressions with C precedence */
#include <stdio.h>

int main(void) {
    int a = 5 + 4 * 3;
    int b = (5 + 4) * 3;
    int c = 25 / 4;
    double d = 25 / 4.0;
    int e = 25 % 4;
    int f = 18 / 3 * 2;
    int g = 18 / (3 * 2);
    int h = 2 + 17 % 5 * 3;

    printf("a = 5 + 4 * 3      = %d\n", a);
    printf("b = (5 + 4) * 3    = %d\n", b);
    printf("c = 25 / 4         = %d\n", c);
    printf("d = 25 / 4.0       = %.2f\n", d);
    printf("e = 25 %% 4         = %d\n", e);
    printf("f = 18 / 3 * 2     = %d\n", f);
    printf("g = 18 / (3 * 2)   = %d\n", g);
    printf("h = 2 + 17 %% 5 * 3 = %d\n", h);

    return 0;
}
