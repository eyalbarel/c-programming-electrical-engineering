/* Unit 04 - Q40 (c-4-33): Number analyzer (Tom's task) */
#include <stdio.h>

int main(void) {
    int number = 0;

    if (scanf("%d", &number) != 1) {
        return 1;
    }

    if (number > 0) {
        printf("Positive\n");
    }
    else if (number < 0) {
        printf("Negative\n");
    }
    else {
        printf("Zero\n");
    }

    if (number % 2 == 0) {
        printf("Even\n");
    }
    else {
        printf("Odd\n");
    }

    if (number >= -10 && number <= 10) {
        printf("In range\n");
    }
    else {
        printf("Out of range\n");
    }

    return 0;
}
