/* Unit 06 - Q01 (c-u6-01): Choose loop to read until -1 */
#include <stdio.h>

int main(void) {
    /*
     * Recommended loop: while
     * Pattern:
     *     int value = 0;
     *     scanf("%d", &value);
     *     while (value != -1) {
     *         ...
     *         scanf("%d", &value);
     *     }
     */
    printf("while\n");
    printf("Reason: the number of measurements is unknown, and -1 may appear first.\n");
    printf("Using a priming read before while prevents processing the -1 sentinel.\n");

    return 0;
}
