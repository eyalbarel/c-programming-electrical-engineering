/* Unit 06 - Q03 (c-u6-03): Choose loop for a menu */
#include <stdio.h>

int main(void) {
    /*
     * Recommended loop: do...while
     * Pattern:
     *     int choice = 0;
     *     do {
     *         ...
     *         scanf("%d", &choice);
     *     } while (choice != 0);
     */
    printf("do...while\n");
    printf("Reason: the menu must execute at least once, then repeat until choice is 0.\n");

    return 0;
}
