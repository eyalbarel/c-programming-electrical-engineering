/* Unit 01 - Q29 (c-1-29): Memory on a small chip */
#include <stdio.h>

int main(void) {
    /*
     * ATmega328P RAM = 2 KB = 2048 bytes.
     * Half reserved for program = 1024 bytes; half for readings = 1024 bytes.
     * 1. 1024 / 2 bytes per reading = 512 readings.
     * 2. 512 minutes = 8 hours 32 minutes (about 8.53 hours).
     * 3. Binary GiB/KiB: 16 * 1024 * 1024 KB / 2 KB = 8,388,608 times more.
     *    (Decimal SI note: 16,000,000,000 B / 2048 B = 7,812,500 times.)
     */
    puts("1. Readings that fit in 1024 bytes (2 bytes each): 512 readings");
    puts("2. Time at 1 reading per minute: 512 minutes = 8 hours 32 minutes (~8.53 h)");
    puts("3. 16 GB compared to 2 KB (binary RAM units): 8,388,608 times more");
    puts("   (16 * 1024 * 1024 KB / 2 KB = 2^23 = 8,388,608)");
    puts("   Note: using decimal SI GB (16 * 10^9 B / 2048 B) = 7,812,500 times.");
    return 0;
}
