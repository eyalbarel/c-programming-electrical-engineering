/* Unit 02 - Q63 (c-2-62): Bits 3 - trace the status byte */
#include <stdio.h>

#define POWER_ON (1u << 0)
#define CHARGING (1u << 1)
#define LOW_BATT (1u << 2)
#define FAULT    (1u << 3)

int main(void) {
    unsigned char status = 0x00u;

    /*
     * Binary trace:
     * init:              0000 0000 -> 0x00
     * status |= FAULT:   0000 1000 -> 0x08
     * status |= POWER_ON:0000 1001 -> 0x09
     * status ^= LOW_BATT:0000 1101 -> 0x0D
     * status &= ~FAULT:  0000 0101 -> 0x05
     * status ^= LOW_BATT:0000 0001 -> 0x01
     */
    status |= FAULT;
    printf("0x%02X\n", status);
    status |= POWER_ON;
    printf("0x%02X\n", status);
    status ^= LOW_BATT;
    printf("0x%02X\n", status);
    status &= (unsigned char)(~FAULT);
    printf("0x%02X\n", status);
    status ^= LOW_BATT;
    printf("0x%02X\n", status);

    return 0;
}
