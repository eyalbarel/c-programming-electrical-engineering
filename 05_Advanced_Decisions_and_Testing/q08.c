/* Unit 05 - Q08 (c-u5-08): Exact change decision */
#include <stdio.h>

int main(void) {
    int target = 0;

    if (scanf("%d", &target) != 1) {
        return 1;
    }

    if (target < 0 || target > 20) {
        printf("INVALID\n");
    }
    else if (target >= 10 && (target - 10) % 2 == 0 && (target - 10) / 2 <= 5) {
        printf("2 %d\n", (target - 10) / 2);
    }
    else if (target >= 5 && (target - 5) % 2 == 0 && (target - 5) / 2 <= 5) {
        printf("1 %d\n", (target - 5) / 2);
    }
    else if (target % 2 == 0 && target / 2 <= 5) {
        printf("0 %d\n", target / 2);
    }
    else {
        printf("IMPOSSIBLE\n");
    }

    return 0;
}
