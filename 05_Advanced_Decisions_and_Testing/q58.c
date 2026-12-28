/* Unit 05 - Q58 (c-u5-58): Motor driver fault priority */
#include <stdio.h>

/*
 * b. Boundary test table:
 *    Input           Expected
 *    0 2999  50   -> RUN
 *    0 3000  50   -> RUN
 *    0 3001  50   -> OVERCURRENT
 *    0 1000  94   -> RUN
 *    0 1000  95   -> DERATE
 *    0 1000  96   -> DERATE
 *    0 1000 109   -> DERATE
 *    0 1000 110   -> OVERHEAT
 *    0 1000 111   -> OVERHEAT
 *    1 4500 130   -> STOP
 * c. Why "1 4500 130" matters: emergency stop, overcurrent, and overheat are
 *    all active simultaneously, proving emergency stop has priority over the
 *    electrical and thermal faults (once inputs are valid).
 */
int main(void) {
    int estop = 0;
    int current_ma = 0;
    int temp_c = 0;

    if (scanf("%d %d %d", &estop, &current_ma, &temp_c) != 3) {
        printf("INVALID\n");
        return 0;
    }

    if ((estop != 0 && estop != 1) ||
        current_ma < 0 || current_ma > 5000 ||
        temp_c < -40 || temp_c > 150) {
        printf("INVALID\n");
    }
    else if (estop == 1) {
        printf("STOP\n");
    }
    else if (current_ma > 3000) {
        printf("OVERCURRENT\n");
    }
    else if (temp_c >= 110) {
        printf("OVERHEAT\n");
    }
    else if (temp_c >= 95) {
        printf("DERATE\n");
    }
    else {
        printf("RUN\n");
    }

    return 0;
}
