/* Unit 06 - Q41 (c-u6-41): Trace reversing digits of 4567 */
#include <stdio.h>

int main(void) {
    int n = 4567;
    int rev = 0;
    int iter = 1;

    printf("iter |    n | digit |  rev\n");
    while (n > 0) {
        int digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
        printf("%4d | %4d | %5d | %4d\n", iter, n, digit, rev);
        iter++;
    }
    printf("%d\n", rev);

    return 0;
}
