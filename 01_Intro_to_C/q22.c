/* Unit 01 - Q22 (c-1-22): Trace the thermostat */
#include <stdio.h>

int main(void) {
    puts("Thermostat trace (heater starts OFF; ON if < 20.5 C, OFF if > 21.5 C):");
    puts("Round 1: 20.0 C (< 20.5)            -> ON");
    puts("Round 2: 20.8 C (between thresholds) -> ON  (keeps last state)");
    puts("Round 3: 21.7 C (> 21.5)            -> OFF");
    puts("Round 4: 21.2 C (between thresholds) -> OFF (keeps last state)");
    puts("Round 5: 20.3 C (< 20.5)            -> ON");
    return 0;
}
