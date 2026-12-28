/* Unit 06 - Q50 (c-u6-43): Count button presses (0 to 1 edges) */
#include <stdio.h>

int main(void) {
    int sample = 0;
    int prev = 0;
    int presses = 0;

    while (scanf("%d", &sample) == 1 && sample != -1) {
        if (prev == 0 && sample == 1) {
            presses++;
        }
        prev = sample;
    }
    printf("presses=%d\n", presses);

    return 0;
}
