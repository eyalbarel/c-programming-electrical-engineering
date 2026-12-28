/* Unit 06 - Q22 (c-u6-22): Sentinel count and sum */
#include <stdio.h>

int main(void) {
    int value = 0;
    int count = 0;
    int sum = 0;

    if (scanf("%d", &value) != 1) {
        return 1;
    }
    while (value != -1) {
        count++;
        sum += value;
        if (scanf("%d", &value) != 1) {
            break;
        }
    }
    printf("count=%d sum=%d\n", count, sum);

    return 0;
}
