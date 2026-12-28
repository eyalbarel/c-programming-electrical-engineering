/* Unit 04 - Q27 (c-4-22): Outside a range */
#include <stdio.h>

int main(void) {
    int value = 0;

    if (scanf("%d", &value) != 1) {
        return 1;
    }
    if (value < 10 || value > 20) {
        printf("Outside\n");
    }
    else {
        printf("Inside\n");
    }

    return 0;
}
