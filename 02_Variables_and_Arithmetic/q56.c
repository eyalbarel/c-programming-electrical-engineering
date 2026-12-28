/* Unit 02 - Q56 (c-2-56): Extra 9 - unsigned counters that wrap around */
#include <stdio.h>

int main(void) {
    unsigned char count = 250;
    unsigned short ticks = 65530;

    /* Explicit casts match exact 8-bit and 16-bit wraparound cleanly under -Wall -Wextra. */
    count = (unsigned char)(count + 10u);
    ticks = (unsigned short)(ticks + 10u);

    printf("count = %d\n", count);
    printf("ticks = %d\n", ticks);
    printf("Calculation: (250 + 10) mod 256 = 260 mod 256 = 4\n");
    printf("Calculation: (65530 + 10) mod 65536 = 65540 mod 65536 = 4\n");

    return 0;
}
