/* Unit 02 - Q49 (c-2-49): Extra 2 - what does each variable keep? */
#include <stdio.h>

int main(void) {
    /*
     * Explicit casts keep this demonstration warning-free under -Wall -Wextra.
     * In the original un-casted snippet:
     *   - gcc -Wall warns with -Woverflow on: unsigned char b = 260; (260 -> 4)
     *   - With -Wconversion / -Wsign-conversion, a, b, and c also warn.
     */
    int a = (int)9.99;
    unsigned char b = (unsigned char)260;
    unsigned int c = (unsigned int)(-2);
    double d = 7 / 4;

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %u\n", c);
    printf("d = %.2f\n", d);
    printf("Note: gcc -Wall warns on 'unsigned char b = 260;' (-Woverflow: 260 wraps modulo 256 to 4).\n");

    return 0;
}
