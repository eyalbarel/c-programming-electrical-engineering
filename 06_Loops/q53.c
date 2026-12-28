/* Unit 06 - Q53 (c-u6-46): Number triangle of digits 1 to r */
#include <stdio.h>

int main(void) {
    int n = 0;

    if (scanf("%d", &n) != 1) {
        return 1;
    }
    if (n < 1 || n > 9) {
        return 1;
    }
    for (int r = 1; r <= n; r++) {
        for (int c = 1; c <= r; c++) {
            printf("%d", c);
        }
        printf("\n");
    }

    return 0;
}
