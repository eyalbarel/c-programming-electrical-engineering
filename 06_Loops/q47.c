/* Unit 06 - Q47 (c-u6-51): Repair validation loop that never ends */
#include <stdio.h>

int main(void) {
    /*
     * a. What was wrong: nothing inside the while loop updated level, so an
     *    out-of-range value (e.g., 120) caused an infinite loop printing Invalid.
     * b. Repair: prompt and call scanf inside the while loop to update level.
     */
    int level = 0;

    printf("Enter level 0-100: ");
    if (scanf("%d", &level) != 1) {
        return 1;
    }
    while (level < 0 || level > 100) {
        printf("Invalid\n");
        printf("Enter level 0-100: ");
        if (scanf("%d", &level) != 1) {
            return 1;
        }
    }
    printf("level=%d\n", level);

    return 0;
}
