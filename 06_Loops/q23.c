/* Unit 06 - Q23 (c-u6-23): Average until a sentinel */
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
    if (count == 0) {
        printf("NO DATA\n");
    }
    else {
        printf("%.1f\n", (double)sum / count);
    }

    return 0;
}
