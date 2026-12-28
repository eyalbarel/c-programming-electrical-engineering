/* Unit 01 - Q05 (c-1-05): Measure a battery */
#include <stdio.h>

int main(void) {
    puts("Algorithm: Measure the voltage of a 9 V battery with a multimeter");
    puts("1. Start.");
    puts("2. Place the 9 V battery and the digital multimeter on a dry, flat surface.");
    puts("3. Plug the black test probe into the COM port.");
    puts("4. Plug the red test probe into the V/Ohm/mA port (not the 10 A port).");
    puts("5. Turn the multimeter dial to DC voltage (V with a solid and dashed line),");
    puts("   setting the range to 20 V (or select auto-range DC V if available).");
    puts("6. Check: Does the display turn on and show 0.00 V (no low-battery icon)?");
    puts("   - If no, check the dial setting or replace the multimeter's battery.");
    puts("7. Hold the metal tip of the black probe firmly against the negative (-)");
    puts("   terminal of the 9 V battery (the larger hexagonal terminal).");
    puts("8. Hold the metal tip of the red probe firmly against the positive (+)");
    puts("   terminal of the 9 V battery (the smaller circular terminal).");
    puts("9. Keep both probes steady for 2 seconds and read the displayed value.");
    puts("10. Check: Is there a minus sign (-) in front of the number?");
    puts("    - If yes, the probes are reversed; swap them and repeat steps 7-9.");
    puts("11. Record the voltage reading in volts (to 2 decimal places).");
    puts("12. Check: Is the reading at least 8.0 V (fresh 9 V is ~9.0-9.6 V)?");
    puts("    - If yes, record the battery as GOOD.");
    puts("    - If no, record the battery as LOW/WEAK.");
    puts("13. Lift both probes off the battery terminals.");
    puts("14. Turn the multimeter dial back to OFF.");
    puts("15. End.");
    return 0;
}
