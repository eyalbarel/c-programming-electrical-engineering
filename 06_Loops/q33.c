/* Unit 06 - Q33 (c-u6-33): Lab 2 - Largest and smallest until negative */
#include <stdio.h>

int main(void) {
    int value = 0;
    int min = 0;
    int max = 0;
    int has_data = 0;

    if (scanf("%d", &value) != 1) {
        return 1;
    }
    while (value >= 0) {
        if (!has_data) {
            min = value;
            max = value;
            has_data = 1;
        }
        else {
            if (value < min) {
                min = value;
            }
            if (value > max) {
                max = value;
            }
        }
        if (scanf("%d", &value) != 1) {
            break;
        }
    }
    if (!has_data) {
        printf("NO DATA\n");
    }
    else {
        printf("max=%d min=%d\n", max, min);
    }

    return 0;
}
