/* Unit 06 - Q31 (c-u6-31): Repair infinite loop using continue */
#include <stdio.h>

int main(void) {
    /*
     * Bug explanation: in the original loop, when i == 3, continue jumped
     * straight back to while (i <= 5) and skipped i++, so i stayed 3 forever.
     * Fix: increment i before executing continue.
     */
    int i = 0;

    while (i <= 5) {
        if (i == 3) {
            i++;
            continue;
        }
        printf("%d", i);
        if (i < 5) {
            printf(" ");
        }
        i++;
    }
    printf("\n");

    return 0;
}
