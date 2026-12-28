/* Unit 02 - Q65 (c-2-64): Bits 5 - reading fields of a register */
#include <stdio.h>

int main(void) {
    unsigned char reg = 0xB6u; /* 1011 0110 */
    unsigned int mode = (reg >> 4) & 0x0Fu;
    unsigned int gain = (reg >> 1) & 0x07u;
    unsigned int enable = reg & 0x01u;

    printf("Register: 0x%02X\n", reg);
    printf("mode (bits 7-4):   %u (0x%X)\n", mode, mode);
    printf("gain (bits 3-1):   %u (0x%X)\n", gain, gain);
    printf("enable (bit 0):    %u\n", enable);

    return 0;
}
