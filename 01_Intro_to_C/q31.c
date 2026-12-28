/* Unit 01 - Q31 (c-1-31): Fridge controller algorithm and trace */
#include <stdio.h>

int main(void) {
    puts("1. Fridge controller algorithm (compressor starts OFF):");
    puts("   1. Read the temperature sensor.");
    puts("   2. If the temperature is above 5.0 C, switch the compressor on.");
    puts("   3. If the temperature is below 3.0 C, switch the compressor off.");
    puts("   4. Wait 10 seconds.");
    puts("   5. Go back to step 1.");
    puts("");
    puts("2. Trace (compressor starts OFF):");
    puts("   Round 1: 4.0 C (between 3.0 and 5.0) -> OFF (keeps last state)");
    puts("   Round 2: 5.4 C (> 5.0)               -> ON");
    puts("   Round 3: 4.6 C (between 3.0 and 5.0) -> ON  (keeps last state)");
    puts("   Round 4: 3.2 C (between 3.0 and 5.0) -> ON  (keeps last state)");
    puts("   Round 5: 2.9 C (< 3.0)               -> OFF");
    puts("   Round 6: 4.1 C (between 3.0 and 5.0) -> OFF (keeps last state)");
    return 0;
}
