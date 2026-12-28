/* Unit 08 - Q07 (c-8-07): Repair integer division in average calculation */
#include <stdio.h>

int main(void) {
    int sum = 7;
    int length = 2;

    /*
     * Fault: integer division truncates sum / length before assigning to double.
     * Fix: cast sum (or length) to double so floating-point division occurs.
     */
    double avg = (double)sum / length;

    printf("Fault: integer division (sum / length truncates the fraction)\n");
    printf("Fixed line: double avg = (double)sum / length;\n");
    printf("Example (%d / %d): %.3f\n", sum, length, avg);

    return 0;
}
