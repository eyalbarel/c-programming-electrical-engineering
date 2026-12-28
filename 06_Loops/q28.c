/* Unit 06 - Q28 (c-u6-28): First multiple of 7 among ten integers */
#include <stdio.h>

int main(void) {
    int value = 0;
    int found = 0;

    for (int i = 0; i < 10; i++) {
        if (scanf("%d", &value) != 1) {
            return 1;
        }
        if (value % 7 == 0) {
            printf("%d\n", value);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("NOT FOUND\n");
    }

    return 0;
}
