/* Unit 06 - Q37 (c-u6-37): Trace do...while with false condition */
#include <stdio.h>

int main(void) {
    int x = 5;

    do {
        printf("%d ", x);
        x--;
    } while (x > 5);
    printf("\nfinal x: %d\n", x);

    return 0;
}
