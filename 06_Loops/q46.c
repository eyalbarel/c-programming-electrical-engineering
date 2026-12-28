/* Unit 06 - Q46 (c-u6-50): Fan speed validation 1 to 5 */
#include <stdio.h>

int main(void) {
    int speed = 0;

    do {
        printf("Speed 1-5: ");
        if (scanf("%d", &speed) != 1) {
            return 1;
        }
    } while (speed < 1 || speed > 5);
    printf("speed=%d\n", speed);

    return 0;
}
