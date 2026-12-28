/* Unit 04 - Q03 (c-4-03): Evaluate using stored values */
#include <stdio.h>

int main(void) {
    int x = 7;
    int y = 10;
    char command = 'Y';

    printf("x < y          = %d\n", x < y);
    printf("x + 3 == y     = %d\n", x + 3 == y);
    printf("x != 7         = %d\n", x != 7);
    printf("command == 'y' = %d\n", command == 'y');
    printf("x %% 2 == 1     = %d\n", x % 2 == 1);

    return 0;
}
