/* Unit 06 - Q39 (c-u6-39): Twelve samples or thirteen (off-by-one) */
#include <stdio.h>

int main(void) {
    int original_runs = 0;
    int fix1_runs = 0;
    int fix2_runs = 0;

    for (int i = 0; i <= 12; i++) {
        original_runs++;
    }
    for (int i = 0; i < 12; i++) {
        fix1_runs++;
    }
    for (int i = 1; i <= 12; i++) {
        fix2_runs++;
    }
    printf("original (i = 0; i <= 12; i++): %d times\n", original_runs);
    printf("fix 1    (i = 0; i < 12; i++):  %d times\n", fix1_runs);
    printf("fix 2    (i = 1; i <= 12; i++): %d times\n", fix2_runs);

    return 0;
}
