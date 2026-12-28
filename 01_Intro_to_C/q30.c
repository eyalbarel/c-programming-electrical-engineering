/* Unit 01 - Q30 (c-1-30): Thermostat handling a broken sensor */
#include <stdio.h>

int main(void) {
    puts("Thermostat algorithm with broken-sensor check:");
    puts("1. Read the temperature sensor.");
    puts("2. If the temperature is below 0 C or above 50 C (invalid reading),");
    puts("   switch the heater off and turn the warning light on.");
    puts("3. Otherwise (valid reading), turn the warning light off: if the");
    puts("   temperature is below 20.5 C switch the heater on; if it is above");
    puts("   21.5 C switch the heater off; otherwise keep its last state.");
    puts("4. Wait 10 seconds.");
    puts("5. Go back to step 1.");
    return 0;
}
