/* Unit 05 - Q06 (c-u5-06): Three-way temperature trend */
#include <stdio.h>

int main(void) {
    int first = 0;
    int second = 0;
    int third = 0;

    if (scanf("%d %d %d", &first, &second, &third) != 3) {
        return 1;
    }

    if (first < second && second < third) {
        printf("RISING\n");
    }
    else if (first > second && second > third) {
        printf("FALLING\n");
    }
    else if (first == second && second == third) {
        printf("FLAT\n");
    }
    else {
        printf("MIXED\n");
    }

    return 0;
}
