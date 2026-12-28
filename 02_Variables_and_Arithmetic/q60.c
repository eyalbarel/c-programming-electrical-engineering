/* Unit 02 - Q60 (c-2-71): Extra 13 - short forms and increment/decrement */
#include <stdio.h>

int main(void) {
    int x = 8;
    int y = x-- + 2;
    int z = --x * 3;

    /*
     * Trace:
     * x = 8
     * y = 8 + 2 = 10, then x becomes 7
     * x becomes 6, then z = 6 * 3 = 18
     * z /= 4 -> z = 4 (integer division)
     * y %= 7 -> y = 3
     * Output: 6 3 4
     */
    z /= 4;
    y %= 7;

    printf("%d %d %d\n", x, y, z);

    return 0;
}
