/* Unit 03 - Q05 (c-3-37): Register value in hexadecimal */
#include <stdio.h>

int main(void) {
    int reg = 200;

    printf("Decimal: %d\n", reg);
    printf("Hex (lowercase): %x\n", (unsigned int)reg);
    printf("Hex (uppercase): 0x%X\n", (unsigned int)reg);
    printf("Hex (4 digits): 0x%04X\n", (unsigned int)reg);
    return 0;
}
