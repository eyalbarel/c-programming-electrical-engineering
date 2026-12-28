/* Unit 02 - Q70 (c-2-69): Bits 10 - multiplying by 10 with shifts */
#include <stdio.h>

int main(void) {
    unsigned int x = 25u;
    unsigned int shifted_product = (x << 3) + (x << 1);
    unsigned int direct_product = x * 10u;

    printf("x = %u: (x << 3) + (x << 1) = %u + %u = %u\n", x, x << 3, x << 1, shifted_product);
    printf("x * 10u = %u\n", direct_product);
    printf("Why it works: (x << 3) is x * 8 and (x << 1) is x * 2, so their sum is x * (8 + 2) = x * 10.\n");
    printf("Should you write it this way: No; prefer x * 10u for clarity and let the compiler optimize it.\n");

    return 0;
}
