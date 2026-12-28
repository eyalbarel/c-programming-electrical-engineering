/* Unit 05 - Q05 (c-u5-05): Second distinct maximum */
#include <stdio.h>

int main(void) {
    int a = 0;
    int b = 0;
    int c = 0;
    int max_val = 0;
    int second = 0;
    int has_second = 0;

    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 1;
    }

    max_val = a;
    if (b > max_val) {
        max_val = b;
    }
    if (c > max_val) {
        max_val = c;
    }

    if (a < max_val) {
        if (!has_second || a > second) {
            second = a;
            has_second = 1;
        }
    }
    if (b < max_val) {
        if (!has_second || b > second) {
            second = b;
            has_second = 1;
        }
    }
    if (c < max_val) {
        if (!has_second || c > second) {
            second = c;
            has_second = 1;
        }
    }

    if (has_second) {
        printf("%d\n", second);
    }
    else {
        printf("NONE\n");
    }

    return 0;
}
