/* Unit 06 - Q11 (c-u6-11): Trace accumulator sum 1 through 4 */
#include <stdio.h>

int main(void) {
    int sum = 0;

    for (int i = 1; i <= 4; i++) {
        sum += i;
    }
    printf("%d\n", sum);

    return 0;
}
