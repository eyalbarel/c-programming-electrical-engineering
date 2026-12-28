/* Unit 02 - Q48 (c-2-48): Extra 1 - value doubled twice */
#include <stdio.h>

int main(void) {
    int count = 3;

    /* Trace: count = 3 -> count = 6 -> count = 12 */
    count = count * 2;
    count = count + count;

    printf("%d\n", count);

    return 0;
}
