/* Unit 06 - Q25 (c-u6-25): Maximum of five integers */
#include <stdio.h>

int main(void) {
    int value = 0;
    int max = 0;

    if (scanf("%d", &max) != 1) {
        return 1;
    }
    for (int i = 1; i < 5; i++) {
        if (scanf("%d", &value) != 1) {
            return 1;
        }
        if (value > max) {
            max = value;
        }
    }
    printf("%d\n", max);

    return 0;
}
