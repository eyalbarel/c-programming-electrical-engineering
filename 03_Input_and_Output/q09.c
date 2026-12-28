/* Unit 03 - Q09 (c-3-39): One character in, two characters out */
#include <stdio.h>

/* Test with 'T': prints TT on the first line and 84 on the second line. */
int main(void) {
    int ch = 0;

    printf("Enter a character: ");
    ch = getchar();

    putchar(ch);
    putchar(ch);
    putchar('\n');
    printf("Code: %d\n", ch);
    return 0;
}
