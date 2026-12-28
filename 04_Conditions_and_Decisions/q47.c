/* Unit 04 - Q47 (c-4-47): Add the parentheses */
#include <stdio.h>

int main(void) {
    int x = 4;
    int y = 0;
    int z = 7;

    printf("1. ((x + (y * z)) > 3)                   = %d\n",
           ((x + (y * z)) > 3));
    printf("2. ((x == 4) || ((y == 1) && (z == 0)))  = %d\n",
           ((x == 4) || ((y == 1) && (z == 0))));
    printf("3. ((!x) == y)                           = %d\n",
           ((!x) == y));
    printf("4. (((z %% 2) == 1) && ((x - 4) == y))    = %d\n",
           (((z % 2) == 1) && ((x - 4) == y)));

    return 0;
}
