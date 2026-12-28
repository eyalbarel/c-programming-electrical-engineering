/* Unit 03 - Q22 (c-3-45): RGB LED colour in hexadecimal */
#include <stdio.h>

int main(void) {
    unsigned int color = 0U;
    unsigned int red = 0U;
    unsigned int green = 0U;
    unsigned int blue = 0U;

    printf("Enter RGB colour (RRGGBB): ");
    scanf("%x", &color);

    red = (color / 65536U) % 256U;
    green = (color / 256U) % 256U;
    blue = color % 256U;

    printf("Red: %u\n", red);
    printf("Green: %u\n", green);
    printf("Blue: %u\n", blue);
    printf("Hex: %06X\n", color);
    return 0;
}
