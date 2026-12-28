/* Unit 05 - Q23 (c-u5-23): Hex digit decoder */
#include <stdio.h>

int main(void) {
    char ch = '\0';

    if (scanf(" %c", &ch) != 1) {
        return 1;
    }

    if (ch >= '0' && ch <= '9') {
        printf("%d\n", ch - '0');
    }
    else if (ch >= 'A' && ch <= 'F') {
        printf("%d\n", 10 + (ch - 'A'));
    }
    else if (ch >= 'a' && ch <= 'f') {
        printf("%d\n", 10 + (ch - 'a'));
    }
    else {
        printf("INVALID\n");
    }

    return 0;
}
