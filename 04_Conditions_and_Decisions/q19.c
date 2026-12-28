/* Unit 04 - Q19 (c-4-17): Classify a score */
#include <stdio.h>

int main(void) {
    int score = 0;

    if (scanf("%d", &score) != 1) {
        return 1;
    }
    if (score >= 85) {
        printf("Excellent\n");
    }
    else if (score >= 70) {
        printf("Good\n");
    }
    else if (score >= 55) {
        printf("Pass\n");
    }
    else {
        printf("Fail\n");
    }

    return 0;
}
