/* Unit 01 - Q04 (c-1-04): Make it exact */
#include <stdio.h>

int main(void) {
    puts("Exact computer-ready rewrites:");
    puts("1. \"Wait a bit.\"");
    puts("   -> Wait exactly 30 seconds (30,000 milliseconds).");
    puts("2. \"Put some water in the kettle.\"");
    puts("   -> Pour exactly 500 mL of cold water into the kettle.");
    puts("3. \"Charge the battery for a while.\"");
    puts("   -> Charge the battery at 1 A until its voltage reaches 4.20 V");
    puts("      or 2 hours pass, whichever happens first.");
    puts("4. \"Turn the multimeter to volts.\"");
    puts("   -> Rotate the multimeter dial to the DC voltage (V=) 20 V range.");
    puts("5. \"Check that it works.\"");
    puts("   -> Measure the output voltage with a multimeter and verify that");
    puts("      the reading is between 4.90 V and 5.10 V; report PASS or FAIL.");
    return 0;
}
