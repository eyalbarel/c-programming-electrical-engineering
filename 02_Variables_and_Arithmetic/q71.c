/* Unit 02 - Q71 (c-2-70): Bits 11 - swap two values with XOR */
#include <stdio.h>

int main(void) {
    unsigned int a = 4u; /* 0100 */
    unsigned int b = 7u; /* 0111 */

    /*
     * Binary trace:
     * init:   a=0100 (4), b=0111 (7)
     * a ^= b: a=0011 (3), b=0111 (7)
     * b ^= a: a=0011 (3), b=0100 (4)
     * a ^= b: a=0111 (7), b=0100 (4)
     */
    a ^= b;
    printf("a=%u b=%u\n", a, b);
    b ^= a;
    printf("a=%u b=%u\n", a, b);
    a ^= b;
    printf("a=%u b=%u\n", a, b);

    printf("Why use temp: clearer to read, works for non-integer types, and avoids zeroing when both operands alias the same variable.\n");

    return 0;
}
