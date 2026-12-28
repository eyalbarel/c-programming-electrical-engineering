/* Unit 02 - Q64 (c-2-63): Bits 4 - odd or even with & 1 */
#include <stdio.h>

int main(void) {
    unsigned int a = 7u;
    unsigned int b = 10u;
    unsigned int c = 255u;

    printf("%u %u %u\n", a & 1u, b & 1u, c & 1u);
    printf("%u %u %u\n", a % 2u, b % 2u, c % 2u);
    printf("%u %u %u\n", a >> 1, b >> 1, c >> 1);
    printf("Explanation: bit 0 has weight 2^0 = 1 and all higher bits are multiples of 2,\n");
    printf("so (n & 1u) extracts the exact remainder of n divided by 2 for unsigned n.\n");

    return 0;
}
