/* Unit 05 - Q37 (c-u5-37): Elevator request filter */
#include <stdio.h>

int main(void) {
    char mode = '\0';
    int current = 0;
    int target = 0;

    if (scanf(" %c %d %d", &mode, &current, &target) != 3) {
        return 1;
    }

    if ((mode != 'P' && mode != 'S') ||
        current < -2 || current > 12 || current == 0 ||
        target < -2 || target > 12 || target == 0) {
        printf("INVALID\n");
    }
    else if (mode == 'P' && target < 0) {
        printf("BLOCKED\n");
    }
    else if (target == current) {
        printf("STAY\n");
    }
    else if (target > current) {
        printf("UP\n");
    }
    else {
        printf("DOWN\n");
    }

    return 0;
}
