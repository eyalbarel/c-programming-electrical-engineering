/* Unit 04 - Q28 (c-4-23): Accept Y or y */
#include <stdio.h>

int main(void) {
    char ch = '\0';

    if (scanf(" %c", &ch) != 1) {
        return 1;
    }
    if (ch == 'Y' || ch == 'y') {
        printf("Yes\n");
    }
    else {
        printf("No\n");
    }

    return 0;
}
