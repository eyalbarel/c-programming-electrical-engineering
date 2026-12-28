/* Unit 05 - Q16 (c-u5-16): Audit a decision table */
#include <stdio.h>

int main(void) {
    int battery = 15;
    int temperature = 80;

    printf("a. Defect: for battery >= 15 and temperature == 80, row 3 gives\n");
    printf("   WARN, contradicting the rule that 80 C or higher is SHUTDOWN.\n");
    printf("b. Neither overlapping nor incomplete: rows are disjoint and cover\n");
    printf("   all integer inputs, but rows 2 and 3 have the wrong boundary.\n");
    printf("c. Repair: row 2 temperature -> '80 or more'; row 3 -> '60-79'.\n");
    printf("d. Distinguishing tests: (battery=15, temp=80) and (battery=50, temp=80).\n");
    printf("   Original gives WARN; repaired gives SHUTDOWN.\n");

    printf("Repaired check (%d, %d): ", battery, temperature);
    if (battery < 15) {
        printf("SHUTDOWN\n");
    }
    else if (temperature >= 80) {
        printf("SHUTDOWN\n");
    }
    else if (temperature >= 60) {
        printf("WARN\n");
    }
    else {
        printf("RUN\n");
    }

    return 0;
}
