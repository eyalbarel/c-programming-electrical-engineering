/* Unit 04 - Q11 (c-4-10): Uppercase character */
#include <stdio.h>

int main(void) {
    char ch = '\0';

    scanf(" %c", &ch);
    if (ch >= 'A' && ch <= 'Z') {
        printf("Uppercase\n");
    }

    return 0;
}
