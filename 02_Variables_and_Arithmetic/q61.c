/* Unit 02 - Q61 (c-2-60): Bits 1 - six bitwise operators */
#include <stdio.h>

int main(void) {
    unsigned char x = 0x5Au; /* 0101 1010 */
    unsigned char y = 0x0Fu; /* 0000 1111 */

    unsigned char r1 = (unsigned char)(x & y);  /* 0000 1010 = 0x0A */
    unsigned char r2 = (unsigned char)(x | y);  /* 0101 1111 = 0x5F */
    unsigned char r3 = (unsigned char)(x ^ y);  /* 0101 0101 = 0x55 */
    unsigned char r4 = (unsigned char)(~x);     /* 1010 0101 = 0xA5 */
    unsigned char r5 = (unsigned char)(x << 1); /* 1011 0100 = 0xB4 */
    unsigned char r6 = (unsigned char)(x >> 4); /* 0000 0101 = 0x05 */

    printf("0x%02X 0x%02X 0x%02X\n", r1, r2, r3);
    printf("0x%02X 0x%02X 0x%02X\n", r4, r5, r6);

    return 0;
}
