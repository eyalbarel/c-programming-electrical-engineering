/* Unit 04 - Q35 (c-4-29): Evaluate a compound condition */
#include <stdio.h>

int main(void) {
    int x1 = -1;
    int x2 = 0;
    int x3 = 50;
    int x4 = 101;

    printf("x = %3d: x >= 0 is %d, x <= 100 is %d, (x >= 0 && x <= 100) is %d\n",
           x1, x1 >= 0, x1 <= 100, x1 >= 0 && x1 <= 100);
    printf("x = %3d: x >= 0 is %d, x <= 100 is %d, (x >= 0 && x <= 100) is %d\n",
           x2, x2 >= 0, x2 <= 100, x2 >= 0 && x2 <= 100);
    printf("x = %3d: x >= 0 is %d, x <= 100 is %d, (x >= 0 && x <= 100) is %d\n",
           x3, x3 >= 0, x3 <= 100, x3 >= 0 && x3 <= 100);
    printf("x = %3d: x >= 0 is %d, x <= 100 is %d, (x >= 0 && x <= 100) is %d\n",
           x4, x4 >= 0, x4 <= 100, x4 >= 0 && x4 <= 100);

    return 0;
}
