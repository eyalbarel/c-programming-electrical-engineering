/* Unit 02 - Q69 (c-2-68): Bits 9 - count set flags in bits 0 to 3 */
#include <stdio.h>

int main(void) {
    unsigned int status = 0x0Du; /* 0000 1101 -> 3 flags set */
    unsigned int count = (status & 1u)
        + ((status >> 1) & 1u)
        + ((status >> 2) & 1u)
        + ((status >> 3) & 1u);

    printf("status = 0x%02X -> set flags in bits 0-3: %u\n", status, count);

    return 0;
}
