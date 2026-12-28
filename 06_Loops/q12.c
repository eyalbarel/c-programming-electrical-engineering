/* Unit 06 - Q12 (c-u6-12): Trace break with input 4 7 -1 9 */
#include <stdio.h>

int main(void) {
    int sum = 0;
    int x = 0;
    int nine_read = 0;

    for (int i = 0; i < 4; i++) {
        switch (i) {
            case 0:
                x = 4;
                break;
            case 1:
                x = 7;
                break;
            case 2:
                x = -1;
                break;
            default:
                x = 9;
                nine_read = 1;
                break;
        }
        if (x == -1) {
            break;
        }
        sum += x;
    }
    printf("%d\n", sum);
    printf("9 read: %s (break exits the loop when -1 is read)\n", nine_read ? "yes" : "no");

    return 0;
}
