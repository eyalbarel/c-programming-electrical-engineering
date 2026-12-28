/* Unit 06 - Q13 (c-u6-13): Trace continue with input -2 3 -1 5 */
#include <stdio.h>

int main(void) {
    int sum = 0;
    int valid = 0;
    int x = 0;

    for (int i = 0; i < 4; i++) {
        switch (i) {
            case 0:
                x = -2;
                break;
            case 1:
                x = 3;
                break;
            case 2:
                x = -1;
                break;
            default:
                x = 5;
                break;
        }
        if (x < 0) {
            continue;
        }
        sum += x;
        valid++;
    }
    printf("sum=%d valid=%d\n", sum, valid);

    return 0;
}
