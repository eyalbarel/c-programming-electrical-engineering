/* Unit 05 - Q55 (c-u5-55): Find the fault from a test log */
#include <stdio.h>

int main(void) {
    printf("Input A8: N -40 0 (expected SHUTDOWN, observed INVALID).\n");
    printf("Most likely fault: using '<=' instead of '<' on a lower-bound check\n");
    printf("(temperature <= -40 or battery <= 0), rejecting a valid endpoint.\n");
    printf("Line to inspect first: the range-validation if statement checking\n");
    printf("temperature bounds [-40, 120] and battery bounds [0, 100].\n");
    printf("Confirming test: N -40 50 (expected RUN). If INVALID, temperature's\n");
    printf("lower bound is wrong; if RUN, test N 20 0 to confirm battery's bound.\n");
    return 0;
}
