/* Unit 05 - Q33 (c-u5-33): RGB dominant channel */
#include <stdio.h>

int main(void) {
    int r = 0;
    int g = 0;
    int b = 0;
    int max_val = 0;

    if (scanf("%d %d %d", &r, &g, &b) != 3) {
        return 1;
    }

    if (r < 0 || r > 255 || g < 0 || g > 255 || b < 0 || b > 255) {
        printf("INVALID\n");
    }
    else if (r == g && g == b) {
        printf("GRAY\n");
    }
    else {
        max_val = r;
        if (g > max_val) {
            max_val = g;
        }
        if (b > max_val) {
            max_val = b;
        }

        if (r == max_val && g == max_val) {
            printf("RG\n");
        }
        else if (r == max_val && b == max_val) {
            printf("RB\n");
        }
        else if (g == max_val && b == max_val) {
            printf("GB\n");
        }
        else if (r == max_val) {
            printf("R\n");
        }
        else if (g == max_val) {
            printf("G\n");
        }
        else {
            printf("B\n");
        }
    }

    return 0;
}
