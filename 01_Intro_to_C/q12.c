/* Unit 01 - Q12 (c-1-12): Why C for a microcontroller? */
#include <stdio.h>

int main(void) {
    puts("Two reasons microcontroller firmware is often written in C:");
    puts("1. Efficiency and small footprint: C compiles to compact machine code");
    puts("   with minimal runtime overhead, fitting in very limited RAM and flash.");
    puts("2. Direct hardware control: C gives direct, predictable access to");
    puts("   memory addresses, registers, bits, and peripheral pins.");
    return 0;
}
