/* Unit 06 - Q38 (c-u6-38): Complete for loop adding 1 through 5 */
#include <stdio.h>

int main(void) {
    /* Blanks: 1, <=, ++, += */
    int sum = 0;

    for (int i = 1; i <= 5; i++) {
        sum += i;
    }
    printf("%d\n", sum);

    return 0;
}
