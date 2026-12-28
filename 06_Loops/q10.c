/* Unit 06 - Q10 (c-u6-10): Complete validation condition 0 to 100 */
#include <stdio.h>

int main(void) {
    /* Missing condition: level < 0 || level > 100 */
    int level = 0;

    do {
        if (scanf("%d", &level) != 1) {
            return 1;
        }
    } while (level < 0 || level > 100);
    printf("accepted=%d\n", level);

    return 0;
}
