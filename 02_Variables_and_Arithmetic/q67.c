/* Unit 02 - Q67 (c-2-66): Bits 7 - checking an AI assistant's bit-clear line */
#include <stdio.h>

int main(void) {
    unsigned char status = 0x0Du; /* 0000 1101 */
    unsigned char fixed = 0x0Du;

    status &= (unsigned char)(1u << 3);    /* wrong: keeps only bit 3 */
    fixed &= (unsigned char)(~(1u << 3));  /* right: clears only bit 3 */

    printf("assistant: 0x%02X\n", status);
    printf("fixed:     0x%02X\n", fixed);
    printf("Explanation: '&= (1u << 3)' clears every bit EXCEPT bit 3; you must invert the mask with '~' to clear bit 3 only.\n");

    return 0;
}
