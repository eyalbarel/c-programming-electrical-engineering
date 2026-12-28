/* Unit 06 - Q07 (c-u6-07): Trace do...while loop */
#include <stdio.h>

int main(void) {
    int x = 3;

    do {
        printf("%d ", x);
        x--;
    } while (x > 3);
    printf("\nfinal x: %d\n", x);

    return 0;
}
