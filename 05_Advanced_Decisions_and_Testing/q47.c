/* Unit 05 - Q47 (c-u5-47): Which branch prints in an else-if chain */
#include <stdio.h>

int main(void) {
    int x = 10;
    int y = 20;

    printf("a. Output for x=10, y=20: ");
    if (x < 12 && y == 20) {
        printf("A\n");
    }
    else if (x < 2) {
        printf("B\n");
    }
    else {
        printf("C\n");
    }

    printf("b. Is (x < 2) evaluated? No, because the first if condition is true.\n");
    printf("c. Example pair printing B: x = 1, y = 20 (or x = 1, y = 0).\n");
    return 0;
}
