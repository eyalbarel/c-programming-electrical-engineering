/* Unit 06 - Q48 (c-u6-52): Print 2x3 LED matrix coordinates */
#include <stdio.h>

int main(void) {
    int inner_runs = 0;

    for (int row = 0; row < 2; row++) {
        for (int col = 0; col < 3; col++) {
            printf("(%d,%d)", row, col);
            if (col < 2) {
                printf(" ");
            }
            inner_runs++;
        }
        printf("\n");
    }
    printf("inner printf runs: %d\n", inner_runs);

    return 0;
}
