/* Unit 02 - Q04 (c-2-04): Operator precedence and integer arithmetic */
#include <stdio.h>

int main(void) {
    int a = 2 + 3 * 4;
    int b = (2 + 3) * 4;
    int c = 20 / 5 * 2;
    int d = 20 / (5 * 2);
    int e = 17 % 5 + 1;
    int f = 3 + 12 % 5 * 2;

    printf("a = 2 + (3 * 4)     -> %d  (3 * 4 runs first -> 2 + 12)\n", a);
    printf("b = (2 + 3) * 4     -> %d  (2 + 3 runs first -> 5 * 4)\n", b);
    printf("c = (20 / 5) * 2    -> %d   (20 / 5 runs first, left-to-right -> 4 * 2)\n", c);
    printf("d = 20 / (5 * 2)    -> %d   (5 * 2 runs first -> 20 / 10)\n", d);
    printf("e = (17 %% 5) + 1    -> %d   (17 %% 5 runs first -> 2 + 1)\n", e);
    printf("f = 3 + (12 %% 5)*2  -> %d   (12 %% 5 = 2, then 2 * 2 = 4, then 3 + 4)\n", f);

    return 0;
}
