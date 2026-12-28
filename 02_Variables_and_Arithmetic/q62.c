/* Unit 02 - Q62 (c-2-61): Bits 2 - hex, binary and bit masks */
#include <stdio.h>

int main(void) {
    unsigned int val_a = 0xA3u;
    unsigned int val_b = 0x7Eu;
    unsigned int val_c = 0x96u; /* 1001 0110 */
    unsigned int mask_bit6 = 1u << 6;
    unsigned int mask_bits_0_7 = (1u << 7) | (1u << 0);
    unsigned int mask_low4 = (1u << 4) - 1u;

    printf("0x%02X = 1010 0011 = %u\n", val_a, val_a);
    printf("0x%02X = 0111 1110 = %u\n", val_b, val_b);
    printf("1001 0110 = 0x%02X = %u\n", val_c, val_c);
    printf("bit 6 mask:        0x%02X = (1u << 6)\n", mask_bit6);
    printf("bits 0 and 7 mask: 0x%02X = ((1u << 7) | (1u << 0))\n", mask_bits_0_7);
    printf("low 4 bits mask:   0x%02X = ((1u << 4) - 1u)\n", mask_low4);

    return 0;
}
