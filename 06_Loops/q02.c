/* Unit 06 - Q02 (c-u6-02): Choose loop for 12 samples */
#include <stdio.h>

int main(void) {
    /*
     * Recommended loop: for
     * Pattern:
     *     for (int i = 0; i < 12; i++) {
     *         scanf("%d", &sample);
     *         ...
     *     }
     */
    printf("for\n");
    printf("Reason: the iteration count (exactly 12 samples) is known in advance.\n");

    return 0;
}
