/* Unit 04 - Q13 (c-4-12): Pass or fail */
#include <stdio.h>

int main(void) {
    int score = 0;

    if (scanf("%d", &score) != 1) {
        return 1;
    }
    if (score >= 55) {
        printf("Pass\n");
    }
    else {
        printf("Fail\n");
    }

    return 0;
}
