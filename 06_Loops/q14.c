/* Unit 06 - Q14 (c-u6-14): Why min starts from the first valid input */
#include <stdio.h>

int main(void) {
    printf("Starting min at 0 fails when all valid inputs are greater than 0.\n");
    printf("Example: for inputs 9 4 7 -1, initializing min = 0 wrongly prints 0 instead of 4.\n");
    printf("Starting min from the first valid value also lets you detect empty input (NO DATA).\n");

    return 0;
}
