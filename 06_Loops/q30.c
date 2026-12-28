/* Unit 06 - Q30 (c-u6-30): Celsius to Fahrenheit conversion table */
#include <stdio.h>

int main(void) {
    int start = 0;
    int end = 0;

    if (scanf("%d %d", &start, &end) != 2) {
        return 1;
    }
    for (int c = start; c <= end; c++) {
        double f = c * 9.0 / 5.0 + 32.0;
        printf("%d %.1f\n", c, f);
    }

    return 0;
}
