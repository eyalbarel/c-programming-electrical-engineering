/* Unit 06 - Q26 (c-u6-26): Minimum until a sentinel */
#include <stdio.h>

int main(void) {
    int value = 0;
    int min = 0;
    int has_data = 0;

    if (scanf("%d", &value) != 1) {
        return 1;
    }
    while (value != -1) {
        if (!has_data) {
            min = value;
            has_data = 1;
        }
        else if (value < min) {
            min = value;
        }
        if (scanf("%d", &value) != 1) {
            break;
        }
    }
    if (!has_data) {
        printf("NO DATA\n");
    }
    else {
        printf("%d\n", min);
    }

    return 0;
}
