/* Unit 02 - Q66 (c-2-65): Bits 6 - pack and unpack RGB565 colour */
#include <stdio.h>

int main(void) {
    unsigned int r = 31u;
    unsigned int g = 63u;
    unsigned int b = 0u;
    unsigned int packed = ((r & 0x1Fu) << 11) | ((g & 0x3Fu) << 5) | (b & 0x1Fu);

    unsigned int sample = 0x07E0u;
    unsigned int sample_r = (sample >> 11) & 0x1Fu;
    unsigned int sample_g = (sample >> 5) & 0x3Fu;
    unsigned int sample_b = sample & 0x1Fu;

    printf("Pack (r=%u, g=%u, b=%u) -> 0x%04X\n", r, g, b, packed);
    printf("Unpack 0x%04X -> r=%u, g=%u, b=%u\n", sample, sample_r, sample_g, sample_b);

    return 0;
}
