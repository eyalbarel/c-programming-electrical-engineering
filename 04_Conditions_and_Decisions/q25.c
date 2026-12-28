/* Unit 04 - Q25 (c-4-21): Valid score range */
#include <stdio.h>

int main(void) {
    int score = 0;

    if (scanf("%d", &score) != 1) {
        return 1;
    }
    if (score >= 0 && score <= 100) {
        printf("Valid\n");
    }
    else {
        printf("Invalid\n");
    }

    return 0;
}
