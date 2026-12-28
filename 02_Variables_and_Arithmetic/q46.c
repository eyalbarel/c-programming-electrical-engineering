/* Unit 02 - Q46 (c-2-46): Complete the variable trace */
#include <stdio.h>

int main(void) {
    int x = 5;
    int y = 2;
    int z;

    printf("After       |  x |  y |  z\n");
    printf("------------+----+----+----\n");
    printf("init        | %2d | %2d |  ?\n", x, y);

    z = x + y;
    printf("z = x + y   | %2d | %2d | %2d\n", x, y, z);

    x = z * 2;
    printf("x = z * 2   | %2d | %2d | %2d\n", x, y, z);

    y = x - z;
    printf("y = x - z   | %2d | %2d | %2d\n", x, y, z);

    z = x + y;
    printf("z = x + y   | %2d | %2d | %2d\n", x, y, z);

    return 0;
}
