/* Unit 02 - Q50 (c-2-50): Extra 3 - hexadecimal and octal */
#include <stdio.h>

int main(void) {
    /* Predicted output:
     * 16 31 8 256
     * c8 C8 10
     */
    printf("%d %d %d %d\n", 0x10, 0x1F, 010, 0xFF + 1);
    printf("%x %X %o\n", 200, 200, 8);

    return 0;
}
