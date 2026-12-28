/* Unit 04 - Q17 (c-4-44): Were both values read? */
#include <stdio.h>

int main(void) {
    /* Part 1: Compare the return value of scanf with 2 (both items read and stored). */
    int board_id = 0;
    double voltage = 0.0;

    if (scanf("%d %lf", &board_id, &voltage) == 2) {
        printf("Board ID: %d, Voltage: %.2f\n", board_id, voltage);
    }
    else {
        printf("Input error\n");
    }

    return 0;
}
