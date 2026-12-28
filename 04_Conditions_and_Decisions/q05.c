/* Unit 04 - Q05 (c-4-05): Design boundary tests */
#include <stdio.h>

int main(void) {
    int a1 = 9, a2 = 10, a3 = 11;
    int b1 = -1, b2 = 0, b3 = 1;

    printf("x > 10:  x=%d -> %d, x=%d -> %d, x=%d -> %d\n",
           a1, a1 > 10, a2, a2 > 10, a3, a3 > 10);
    printf("x >= 10: x=%d -> %d, x=%d -> %d, x=%d -> %d\n",
           a1, a1 >= 10, a2, a2 >= 10, a3, a3 >= 10);
    printf("x == 0:  x=%d -> %d, x=%d -> %d, x=%d -> %d\n",
           b1, b1 == 0, b2, b2 == 0, b3, b3 == 0);
    printf("x != 0:  x=%d -> %d, x=%d -> %d, x=%d -> %d\n",
           b1, b1 != 0, b2, b2 != 0, b3, b3 != 0);

    return 0;
}
