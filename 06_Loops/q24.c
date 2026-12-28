/* Unit 06 - Q24 (c-u6-24): Count positive and negative values until 0 */
#include <stdio.h>

int main(void) {
    int value = 0;
    int positive = 0;
    int negative = 0;

    if (scanf("%d", &value) != 1) {
        return 1;
    }
    while (value != 0) {
        if (value > 0) {
            positive++;
        }
        else {
            negative++;
        }
        if (scanf("%d", &value) != 1) {
            break;
        }
    }
    printf("positive=%d negative=%d\n", positive, negative);

    return 0;
}
