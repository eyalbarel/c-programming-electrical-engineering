/* Unit 07 - Q37 (c-7-37): Debounce a push button */
#include <stdio.h>

int debounced(int raw);

int main(void) {
    int n = 0;

    if (scanf("%d", &n) != 1 || n < 0) {
        return 0;
    }
    for (int i = 0; i < n; i++) {
        int raw = 0;
        if (scanf("%d", &raw) != 1) {
            break;
        }
        printf("%d", debounced(raw));
    }
    printf("\n");
    return 0;
}

int debounced(int raw) {
    static int consecutive_ones = 0;

    if (raw == 1) {
        if (consecutive_ones < 3) {
            consecutive_ones++;
        }
    }
    else {
        consecutive_ones = 0;
    }
    return consecutive_ones >= 3;
}
